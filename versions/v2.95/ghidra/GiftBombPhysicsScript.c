// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GiftBombPhysicsScript___ctor (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x122478

void GiftBombPhysicsScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d1d4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127dcd0;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x231);
    *(undefined4 *)PTR_DAT_0127dcd0 = uVar1;
    cRam0141d1d4 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// bool GiftBombPhysicsScript__get_IsOnGround (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x1224c8

undefined1 GiftBombPhysicsScript::get_IsOnGround(int param_1)

{
  return *(undefined1 *)(param_1 + 0x18);
}



// void GiftBombPhysicsScript__Start (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x1224cc

uint GiftBombPhysicsScript::Start(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r2;
  int iVar9;
  int unaff_r6;
  int iVar10;
  undefined4 *******pppppppuVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int *piVar12;
  undefined1 *puVar13;
  bool bVar14;
  undefined8 unaff_d8;
  undefined4 uVar15;
  undefined8 unaff_d10;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_d8 [128];
  undefined4 *******pppppppuStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *******pppppppuStack_18;
  undefined4 uStack_14;
  
  pppppppuVar11 = (undefined4 *******)(auStack_d8 + 0xd0);
  if (cRam0141d1d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x177);
    *(undefined4 *)PTR_DAT_0127d684 = uVar3;
    cRam0141d1d8 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    UnityEngine.Animation::set_wrapMode(*(int *)(param_1 + 0x10),2,0);
    uVar3 = *(undefined4 *)PTR_DAT_0127d684;
    func_0x00e87108(uVar3);
    uVar4 = func_0x00e860a0(uVar3,5);
    *(uint *)(param_1 + 0x20) = uVar4;
    return uVar4;
  }
  iVar5 = func_0x00e899f0();
  uStack_14 = 0x12652b;
  uStack_20 = 0x141d1d8;
  if (*(char *)(iVar5 + 0x18) == '\0') {
    return 0;
  }
  iVar9 = *(int *)(iVar5 + 0x20);
  iVar10 = unaff_r6;
  iStack_24 = param_1;
  pppppppuStack_18 = pppppppuVar11;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((*(char *)(iVar9 + 0x10) == '\0') &&
       (iVar9 = AnimationPlayed(iVar5,*(undefined4 *)(iVar5 + 0x1c),0), iVar9 == 1)) {
      iVar10 = *(int *)(iVar5 + 0x20);
      if (iVar10 != 0) {
        if (*(int *)(iVar10 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = *(int *)(iVar5 + 0x20);
          *(undefined1 *)(iVar10 + 0x10) = 1;
          if (iVar9 == 0) goto LAB_00126750;
        }
        else {
          *(undefined1 *)(iVar10 + 0x10) = 1;
          iVar9 = iVar10;
        }
        if (*(uint *)(iVar9 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar9 + 0x11) = 0;
LAB_00126746:
        puVar13 = auStack_d8 + 200;
        iVar9 = iStack_24;
        uVar3 = uStack_20;
        iVar10 = unaff_r6;
        pppppppuVar11 = pppppppuStack_18;
        uVar15 = uStack_14;
        goto GiftBombPhysicsScript_PlayDust;
      }
    }
    else {
      iVar9 = *(int *)(iVar5 + 0x20);
      if (iVar9 != 0) {
        if (*(uint *)(iVar9 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((*(char *)(iVar9 + 0x11) == '\0') &&
           (iVar9 = AnimationPlayed(iVar5,*(undefined4 *)(iVar5 + 0x1c),0x3e5e353f), iVar9 == 1)) {
          iVar10 = *(int *)(iVar5 + 0x20);
          if (iVar10 != 0) {
            if (*(uint *)(iVar10 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar9 = *(int *)(iVar5 + 0x20);
              *(undefined1 *)(iVar10 + 0x11) = 1;
              if (iVar9 == 0) goto LAB_00126750;
            }
            else {
              *(undefined1 *)(iVar10 + 0x11) = 1;
              iVar9 = iVar10;
            }
            if (*(uint *)(iVar9 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar9 + 0x12) = 0;
            goto LAB_00126746;
          }
        }
        else {
          iVar9 = *(int *)(iVar5 + 0x20);
          if (iVar9 != 0) {
            if (*(uint *)(iVar9 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(char *)(iVar9 + 0x12) == '\0') &&
               (iVar9 = AnimationPlayed(iVar5,*(undefined4 *)(iVar5 + 0x1c),0x3ede353f), iVar9 == 1)
               ) {
              iVar10 = *(int *)(iVar5 + 0x20);
              if (iVar10 != 0) {
                if (*(uint *)(iVar10 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar9 = *(int *)(iVar5 + 0x20);
                  *(undefined1 *)(iVar10 + 0x12) = 1;
                  if (iVar9 == 0) goto LAB_00126750;
                }
                else {
                  *(undefined1 *)(iVar10 + 0x12) = 1;
                  iVar9 = iVar10;
                }
                if (*(uint *)(iVar9 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar9 + 0x13) = 0;
                goto LAB_00126746;
              }
            }
            else {
              iVar9 = *(int *)(iVar5 + 0x20);
              if (iVar9 != 0) {
                if (*(uint *)(iVar9 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((*(char *)(iVar9 + 0x13) == '\0') &&
                   (iVar9 = AnimationPlayed(iVar5,*(undefined4 *)(iVar5 + 0x1c),0x3f400000),
                   iVar9 == 1)) {
                  iVar10 = *(int *)(iVar5 + 0x20);
                  if (iVar10 != 0) {
                    if (*(uint *)(iVar10 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar9 = *(int *)(iVar5 + 0x20);
                      *(undefined1 *)(iVar10 + 0x13) = 1;
                      if (iVar9 == 0) goto LAB_00126750;
                    }
                    else {
                      *(undefined1 *)(iVar10 + 0x13) = 1;
                      iVar9 = iVar10;
                    }
                    if (*(uint *)(iVar9 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar2 = 0;
LAB_00126744:
                    *(undefined1 *)(iVar9 + 0x14) = uVar2;
                    goto LAB_00126746;
                  }
                }
                else {
                  iVar9 = *(int *)(iVar5 + 0x20);
                  if (iVar9 != 0) {
                    if (*(uint *)(iVar9 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (*(byte *)(iVar9 + 0x14) != 0) {
                      return (uint)*(byte *)(iVar9 + 0x14);
                    }
                    uVar4 = AnimationPlayed(iVar5,*(undefined4 *)(iVar5 + 0x1c),0x3f666666);
                    if (uVar4 != 1) {
                      return uVar4;
                    }
                    iVar10 = *(int *)(iVar5 + 0x20);
                    if (iVar10 != 0) {
                      if (*(int *)(iVar10 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        iVar9 = *(int *)(iVar5 + 0x20);
                        *(undefined1 *)(iVar10 + 0x10) = 0;
                        if (iVar9 == 0) goto LAB_00126750;
                      }
                      else {
                        *(undefined1 *)(iVar10 + 0x10) = 0;
                        iVar9 = iVar10;
                      }
                      if (*(uint *)(iVar9 + 0xc) < 5) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar2 = 1;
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
  uVar17 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar9 = (int)uVar17;
  uStack_28 = 0x126755;
  pppppppuVar11 = &pppppppuStack_2c;
  puVar13 = auStack_d8 + 0x80;
  pppppppuStack_2c = &pppppppuStack_18;
  if ((*(int *)(iVar9 + 0x10) != 0) &&
     (iVar5 = UnityEngine.Animation::get_Item(*(int *)(iVar9 + 0x10),uVar3,0), iVar5 != 0)) {
    unaff_r10 = UnityEngine.AnimationState::get_time(iVar5,0);
    if ((*(int *)(iVar9 + 0x10) != 0) &&
       (iVar5 = UnityEngine.Animation::get_Item(*(int *)(iVar9 + 0x10),uVar3,0), iVar5 != 0)) {
      iVar10 = UnityEngine.AnimationState::get_time(iVar5,0);
      if ((*(int *)(iVar9 + 0x10) != 0) &&
         (iVar5 = UnityEngine.Animation::get_Item(*(int *)(iVar9 + 0x10),uVar3,0), iVar5 != 0)) {
        uVar3 = 0;
        iVar5 = UnityEngine.AnimationState::get_clip(iVar5,0);
        if (iVar5 != 0) {
          uVar17 = FloatVectorMult(CONCAT44(iVar10,iVar10),0x3f0000003f000000,2,0x20);
          uVar17 = FPToFixed(uVar17,0,0,3,0x20);
          iVar10 = (int)uVar17 << 1;
          uVar3 = UnityEngine.AnimationClip::get_length(iVar5,0);
          uVar16 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uVar17 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(extraout_r2,extraout_r2),2,0x20);
          uVar16 = FloatVectorSub(CONCAT44(unaff_r10,unaff_r10),uVar16,2,0x20);
          return (uint)((float)uVar17 <= (float)uVar16);
        }
      }
    }
  }
  uVar15 = 0x126817;
  iVar5 = func_0x00e899f0();
  unaff_r8 = extraout_r2;
GiftBombPhysicsScript_PlayDust:
  *(undefined4 *)(puVar13 + -4) = uVar15;
  *(undefined4 ********)(puVar13 + -8) = pppppppuVar11;
  *(int *)(puVar13 + -0xc) = iVar10;
  *(undefined4 *)(puVar13 + -0x10) = uVar3;
  *(int *)(puVar13 + -0x14) = iVar9;
  *(undefined4 *)(puVar13 + -0x18) = unaff_r10;
  *(undefined4 *)(puVar13 + -0x1c) = unaff_r8;
  *(undefined8 *)(puVar13 + -0x24) = unaff_d10;
  *(undefined8 *)(puVar13 + -0x2c) = unaff_d8;
  if (cRam0141d1e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar3;
    cRam0141d1e0 = '\x01';
  }
  if (((*(int *)(iVar5 + 0x14) != 0) &&
      (iVar9 = UnityEngine.Component::get_gameObject(*(int *)(iVar5 + 0x14),0), iVar9 != 0)) &&
     (iVar9 = UnityEngine.GameObject::get_transform(iVar9,0), iVar9 != 0)) {
    UnityEngine.Transform::get_position(puVar13 + -0x38,iVar9,0);
    uVar3 = *(undefined4 *)(puVar13 + -0x38);
    uVar15 = *(undefined4 *)(puVar13 + -0x30);
    piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcd4,0);
    piVar12 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != *(int *)PTR_DAT_0127c750) {
        piVar6 = (int *)0x0;
      }
      piVar12 = piVar6;
    }
    *(undefined4 *)(puVar13 + -0x40) = 0;
    *(undefined4 *)(puVar13 + -0x44) = 0;
    *(undefined4 *)(puVar13 + -0x3c) = 0;
    *(undefined4 *)(puVar13 + -0x6c) = 0;
    UnityEngine.Vector3::_ctor(puVar13 + -0x44,uVar3,0,uVar15);
    UnityEngine.Quaternion::get_identity(puVar13 + -0x54,0,0);
    *(undefined4 *)(puVar13 + -0x6c) = *(undefined4 *)(puVar13 + -0x3c);
    *(undefined4 *)(puVar13 + -0x68) = *(undefined4 *)(puVar13 + -0x54);
    *(undefined4 *)(puVar13 + -100) = *(undefined4 *)(puVar13 + -0x50);
    *(undefined4 *)(puVar13 + -0x60) = *(undefined4 *)(puVar13 + -0x4c);
    *(undefined4 *)(puVar13 + -0x5c) = *(undefined4 *)(puVar13 + -0x48);
    *(undefined4 *)(puVar13 + -0x58) = 0;
    uVar4 = UnityEngine.Object::Instantiate
                      (0,piVar12,*(undefined4 *)(puVar13 + -0x44),*(undefined4 *)(puVar13 + -0x40));
    return uVar4;
  }
  uVar17 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar17 >> 0x20);
  iVar9 = (int)uVar17;
  *(undefined4 *)(puVar13 + -0x70) = 0x126925;
  *(undefined1 **)(puVar13 + -0x74) = puVar13 + -8;
  *(int *)(puVar13 + -0x78) = iVar10;
  *(undefined4 *)(puVar13 + -0x7c) = 0x141d1e0;
  *(int *)(puVar13 + -0x80) = iVar5;
  if (cRam0141d1dc == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d1dc = '\x01';
  }
  if ((iVar8 != 0) && (iVar5 = UnityEngine.Component::get_gameObject(iVar8,0), iVar5 != 0)) {
    uVar4 = UnityEngine.GameObject::get_layer(iVar5,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    uVar7 = *(uint *)(*(int *)(iVar5 + 0x50) + 8);
    bVar14 = uVar4 != uVar7;
    if (!bVar14) {
      uVar7 = (uint)*(byte *)(iVar9 + 0x18);
    }
    if (bVar14 || uVar7 != 0) {
      return uVar7;
    }
    *(undefined1 *)(iVar9 + 0x18) = 1;
    iVar5 = *(int *)(iVar9 + 0x10);
    if (iVar5 != 0) {
      uVar3 = *(undefined4 *)(iVar9 + 0x1c);
      *(undefined4 *)(puVar13 + -0x70) = *(undefined4 *)(puVar13 + -0x70);
      *(undefined4 *)(puVar13 + -0x74) = *(undefined4 *)(puVar13 + -0x74);
      *(undefined4 *)(puVar13 + -0x78) = *(undefined4 *)(puVar13 + -0x78);
      *(undefined4 *)(puVar13 + -0x7c) = *(undefined4 *)(puVar13 + -0x7c);
      *(int *)(puVar13 + -0x80) = *(int *)(puVar13 + -0x80);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar3,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pcRam01423df4)(iVar5,uVar3,0);
      return uVar4;
    }
  }
  uVar4 = func_0x00e899f0();
  return uVar4;
}



// void GiftBombPhysicsScript__Update (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x12252c

uint GiftBombPhysicsScript::Update(int param_1)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r2;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar9;
  int unaff_r6;
  int iVar10;
  int **unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int *piVar11;
  undefined4 unaff_lr;
  bool bVar12;
  undefined8 unaff_d8;
  undefined4 uVar13;
  undefined8 unaff_d10;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_c8 [128];
  int *piStack_1c;
  int iStack_18;
  
  puVar1 = auStack_c8;
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0;
  }
  iVar9 = *(int *)(param_1 + 0x20);
  iVar10 = unaff_r6;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((*(char *)(iVar9 + 0x10) == '\0') &&
       (iVar9 = AnimationPlayed(param_1,*(undefined4 *)(param_1 + 0x1c),0), iVar9 == 1)) {
      iVar10 = *(int *)(param_1 + 0x20);
      if (iVar10 != 0) {
        if (*(int *)(iVar10 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = *(int *)(param_1 + 0x20);
          *(undefined1 *)(iVar10 + 0x10) = 1;
          if (iVar9 == 0) goto LAB_00126750;
        }
        else {
          *(undefined1 *)(iVar10 + 0x10) = 1;
          iVar9 = iVar10;
        }
        if (*(uint *)(iVar9 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar9 + 0x11) = 0;
LAB_00126746:
        iVar10 = unaff_r6;
        goto GiftBombPhysicsScript_PlayDust;
      }
    }
    else {
      iVar9 = *(int *)(param_1 + 0x20);
      if (iVar9 != 0) {
        if (*(uint *)(iVar9 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((*(char *)(iVar9 + 0x11) == '\0') &&
           (iVar9 = AnimationPlayed(param_1,*(undefined4 *)(param_1 + 0x1c),0x3e5e353f), iVar9 == 1)
           ) {
          iVar10 = *(int *)(param_1 + 0x20);
          if (iVar10 != 0) {
            if (*(uint *)(iVar10 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar9 = *(int *)(param_1 + 0x20);
              *(undefined1 *)(iVar10 + 0x11) = 1;
              if (iVar9 == 0) goto LAB_00126750;
            }
            else {
              *(undefined1 *)(iVar10 + 0x11) = 1;
              iVar9 = iVar10;
            }
            if (*(uint *)(iVar9 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar9 + 0x12) = 0;
            goto LAB_00126746;
          }
        }
        else {
          iVar9 = *(int *)(param_1 + 0x20);
          if (iVar9 != 0) {
            if (*(uint *)(iVar9 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(char *)(iVar9 + 0x12) == '\0') &&
               (iVar9 = AnimationPlayed(param_1,*(undefined4 *)(param_1 + 0x1c),0x3ede353f),
               iVar9 == 1)) {
              iVar10 = *(int *)(param_1 + 0x20);
              if (iVar10 != 0) {
                if (*(uint *)(iVar10 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar9 = *(int *)(param_1 + 0x20);
                  *(undefined1 *)(iVar10 + 0x12) = 1;
                  if (iVar9 == 0) goto LAB_00126750;
                }
                else {
                  *(undefined1 *)(iVar10 + 0x12) = 1;
                  iVar9 = iVar10;
                }
                if (*(uint *)(iVar9 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar9 + 0x13) = 0;
                goto LAB_00126746;
              }
            }
            else {
              iVar9 = *(int *)(param_1 + 0x20);
              if (iVar9 != 0) {
                if (*(uint *)(iVar9 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((*(char *)(iVar9 + 0x13) == '\0') &&
                   (iVar9 = AnimationPlayed(param_1,*(undefined4 *)(param_1 + 0x1c),0x3f400000),
                   iVar9 == 1)) {
                  iVar10 = *(int *)(param_1 + 0x20);
                  if (iVar10 != 0) {
                    if (*(uint *)(iVar10 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar9 = *(int *)(param_1 + 0x20);
                      *(undefined1 *)(iVar10 + 0x13) = 1;
                      if (iVar9 == 0) goto LAB_00126750;
                    }
                    else {
                      *(undefined1 *)(iVar10 + 0x13) = 1;
                      iVar9 = iVar10;
                    }
                    if (*(uint *)(iVar9 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar3 = 0;
LAB_00126744:
                    *(undefined1 *)(iVar9 + 0x14) = uVar3;
                    goto LAB_00126746;
                  }
                }
                else {
                  iVar9 = *(int *)(param_1 + 0x20);
                  if (iVar9 != 0) {
                    if (*(uint *)(iVar9 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (*(byte *)(iVar9 + 0x14) != 0) {
                      return (uint)*(byte *)(iVar9 + 0x14);
                    }
                    uVar6 = AnimationPlayed(param_1,*(undefined4 *)(param_1 + 0x1c),0x3f666666);
                    if (uVar6 != 1) {
                      return uVar6;
                    }
                    iVar10 = *(int *)(param_1 + 0x20);
                    if (iVar10 != 0) {
                      if (*(int *)(iVar10 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        iVar9 = *(int *)(param_1 + 0x20);
                        *(undefined1 *)(iVar10 + 0x10) = 0;
                        if (iVar9 == 0) goto LAB_00126750;
                      }
                      else {
                        *(undefined1 *)(iVar10 + 0x10) = 0;
                        iVar9 = iVar10;
                      }
                      if (*(uint *)(iVar9 + 0xc) < 5) {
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
  uVar15 = func_0x00e899f0();
  unaff_r5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  unaff_r4 = (int)uVar15;
  iStack_18 = 0x126755;
  unaff_r7 = &piStack_1c;
  register0x00000054 = (BADSPACEBASE *)(auStack_c8 + 0x80);
  piStack_1c = (int *)(puVar1 + 0xc0);
  if ((*(int *)(unaff_r4 + 0x10) != 0) &&
     (iVar9 = UnityEngine.Animation::get_Item(*(int *)(unaff_r4 + 0x10),unaff_r5,0), iVar9 != 0)) {
    unaff_r10 = UnityEngine.AnimationState::get_time(iVar9,0);
    if ((*(int *)(unaff_r4 + 0x10) != 0) &&
       (iVar9 = UnityEngine.Animation::get_Item(*(int *)(unaff_r4 + 0x10),unaff_r5,0), iVar9 != 0))
    {
      iVar10 = UnityEngine.AnimationState::get_time(iVar9,0);
      if ((*(int *)(unaff_r4 + 0x10) != 0) &&
         (iVar9 = UnityEngine.Animation::get_Item(*(int *)(unaff_r4 + 0x10),unaff_r5,0), iVar9 != 0)
         ) {
        unaff_r5 = 0;
        iVar9 = UnityEngine.AnimationState::get_clip(iVar9,0);
        if (iVar9 != 0) {
          uVar15 = FloatVectorMult(CONCAT44(iVar10,iVar10),0x3f0000003f000000,2,0x20);
          uVar15 = FPToFixed(uVar15,0,0,3,0x20);
          iVar10 = (int)uVar15 << 1;
          uVar4 = UnityEngine.AnimationClip::get_length(iVar9,0);
          uVar14 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uVar15 = FloatVectorMult(CONCAT44(uVar4,uVar4),CONCAT44(extraout_r2,extraout_r2),2,0x20);
          uVar14 = FloatVectorSub(CONCAT44(unaff_r10,unaff_r10),uVar14,2,0x20);
          return (uint)((float)uVar15 <= (float)uVar14);
        }
      }
    }
  }
  unaff_lr = 0x126817;
  param_1 = func_0x00e899f0();
  unaff_r8 = extraout_r2;
GiftBombPhysicsScript_PlayDust:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = iVar10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x2c) = unaff_d8;
  if (cRam0141d1e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar4;
    cRam0141d1e0 = '\x01';
  }
  if (((*(int *)(param_1 + 0x14) != 0) &&
      (iVar9 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0), iVar9 != 0)) &&
     (iVar9 = UnityEngine.GameObject::get_transform(iVar9,0), iVar9 != 0)) {
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x38),iVar9,0);
    uVar4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    uVar13 = *(undefined4 *)((int)register0x00000054 + -0x30);
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcd4,0);
    piVar11 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != *(int *)PTR_DAT_0127c750) {
        piVar5 = (int *)0x0;
      }
      piVar11 = piVar5;
    }
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
    UnityEngine.Vector3::_ctor((undefined1 *)((int)register0x00000054 + -0x44),uVar4,0,uVar13);
    UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x54),0,0);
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
    uVar6 = UnityEngine.Object::Instantiate
                      (0,piVar11,*(undefined4 *)((int)register0x00000054 + -0x44),
                       *(undefined4 *)((int)register0x00000054 + -0x40));
    return uVar6;
  }
  uVar15 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar15 >> 0x20);
  iVar9 = (int)uVar15;
  *(undefined4 *)((int)register0x00000054 + -0x70) = 0x126925;
  *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x78) = iVar10;
  *(undefined4 *)((int)register0x00000054 + -0x7c) = 0x141d1e0;
  *(int *)((int)register0x00000054 + -0x80) = param_1;
  if (cRam0141d1dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d1dc = '\x01';
  }
  if ((iVar8 != 0) && (iVar10 = UnityEngine.Component::get_gameObject(iVar8,0), iVar10 != 0)) {
    uVar6 = UnityEngine.GameObject::get_layer(iVar10,0);
    puVar2 = PTR_DAT_0127cc1c;
    iVar10 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    uVar7 = *(uint *)(*(int *)(iVar10 + 0x50) + 8);
    bVar12 = uVar6 != uVar7;
    if (!bVar12) {
      uVar7 = (uint)*(byte *)(iVar9 + 0x18);
    }
    if (bVar12 || uVar7 != 0) {
      return uVar7;
    }
    *(undefined1 *)(iVar9 + 0x18) = 1;
    iVar10 = *(int *)(iVar9 + 0x10);
    if (iVar10 != 0) {
      uVar4 = *(undefined4 *)(iVar9 + 0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x70) =
           *(undefined4 *)((int)register0x00000054 + -0x70);
      *(undefined4 *)((int)register0x00000054 + -0x74) =
           *(undefined4 *)((int)register0x00000054 + -0x74);
      *(undefined4 *)((int)register0x00000054 + -0x78) =
           *(undefined4 *)((int)register0x00000054 + -0x78);
      *(undefined4 *)((int)register0x00000054 + -0x7c) =
           *(undefined4 *)((int)register0x00000054 + -0x7c);
      *(int *)((int)register0x00000054 + -0x80) = *(int *)((int)register0x00000054 + -0x80);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*pcRam01423df4)(iVar10,uVar4,0);
      return uVar6;
    }
  }
  uVar6 = func_0x00e899f0();
  return uVar6;
}



// bool GiftBombPhysicsScript__AnimationPlayed (GiftBombPhysicsScript_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x122754

uint GiftBombPhysicsScript::AnimationPlayed(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 auStack_6c [2];
  undefined4 uStack_64;
  
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar2 = UnityEngine.Animation::get_Item(*(int *)(param_1 + 0x10),param_2,0), iVar2 != 0)) {
    uVar3 = UnityEngine.AnimationState::get_time(iVar2,0);
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar2 = UnityEngine.Animation::get_Item(*(int *)(param_1 + 0x10),param_2,0), iVar2 != 0)) {
      uVar4 = UnityEngine.AnimationState::get_time(iVar2,0);
      if (((*(int *)(param_1 + 0x10) != 0) &&
          (iVar2 = UnityEngine.Animation::get_Item(*(int *)(param_1 + 0x10),param_2,0), iVar2 != 0))
         && (iVar2 = UnityEngine.AnimationState::get_clip(iVar2,0), iVar2 != 0)) {
        uVar11 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
        uVar11 = FPToFixed(uVar11,0,0,3,0x20);
        iVar8 = (int)uVar11 << 1;
        uVar4 = UnityEngine.AnimationClip::get_length(iVar2,0);
        uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        uVar11 = FloatVectorMult(CONCAT44(uVar4,uVar4),CONCAT44(param_3,param_3),2,0x20);
        uVar12 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar12,2,0x20);
        return (uint)((float)uVar11 <= (float)uVar12);
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141d1e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar3;
    cRam0141d1e0 = '\x01';
  }
  if (((*(int *)(iVar2 + 0x14) != 0) &&
      (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x14),0), iVar2 != 0)) &&
     (iVar2 = UnityEngine.GameObject::get_transform(iVar2,0), iVar2 != 0)) {
    UnityEngine.Transform::get_position(auStack_6c,iVar2,0);
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcd4,0);
    piVar9 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != *(int *)PTR_DAT_0127c750) {
        piVar5 = (int *)0x0;
      }
      piVar9 = piVar5;
    }
    uStack_74 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    UnityEngine.Vector3::_ctor(&uStack_78,auStack_6c[0],0,uStack_64);
    UnityEngine.Quaternion::get_identity(auStack_88,0,0);
    uVar6 = UnityEngine.Object::Instantiate(0,piVar9,uStack_78,uStack_74);
    return uVar6;
  }
  uVar11 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  if (cRam0141d1dc == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d1dc = '\x01';
  }
  if ((iVar8 != 0) && (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 != 0)) {
    uVar6 = UnityEngine.GameObject::get_layer(iVar8,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar8 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    uVar7 = *(uint *)(*(int *)(iVar8 + 0x50) + 8);
    bVar10 = uVar6 != uVar7;
    if (!bVar10) {
      uVar7 = (uint)*(byte *)(iVar2 + 0x18);
    }
    if (bVar10 || uVar7 != 0) {
      return uVar7;
    }
    *(undefined1 *)(iVar2 + 0x18) = 1;
    iVar8 = *(int *)(iVar2 + 0x10);
    if (iVar8 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x1c);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar3,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*pcRam01423df4)(iVar8,uVar3,0);
      return uVar6;
    }
  }
  uVar6 = func_0x00e899f0();
  return uVar6;
}



// void GiftBombPhysicsScript__PlayDust (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x122818

void GiftBombPhysicsScript::PlayDust(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auStack_54 [16];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  
  if (cRam0141d1e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar2;
    cRam0141d1e0 = '\x01';
  }
  if (((*(int *)(param_1 + 0x14) != 0) &&
      (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0), iVar3 != 0)) &&
     (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 != 0)) {
    UnityEngine.Transform::get_position(auStack_38,iVar3,0);
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcd4,0);
    piVar8 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != *(int *)PTR_DAT_0127c750) {
        piVar4 = (int *)0x0;
      }
      piVar8 = piVar4;
    }
    uStack_40 = 0;
    uStack_44 = 0;
    uStack_3c = 0;
    UnityEngine.Vector3::_ctor(&uStack_44,auStack_38[0],0,uStack_30);
    UnityEngine.Quaternion::get_identity(auStack_54,0,0);
    UnityEngine.Object::Instantiate(0,piVar8,uStack_44,uStack_40);
    return;
  }
  uVar10 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  if (cRam0141d1dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d1dc = '\x01';
  }
  if ((iVar5 != 0) && (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 != 0)) {
    uVar6 = UnityEngine.GameObject::get_layer(iVar5,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    uVar7 = *(uint *)(*(int *)(iVar5 + 0x50) + 8);
    bVar9 = uVar6 != uVar7;
    if (!bVar9) {
      uVar7 = (uint)*(byte *)(iVar3 + 0x18);
    }
    if (bVar9 || uVar7 != 0) {
      return;
    }
    *(undefined1 *)(iVar3 + 0x18) = 1;
    iVar5 = *(int *)(iVar3 + 0x10);
    if (iVar5 != 0) {
      uVar2 = *(undefined4 *)(iVar3 + 0x1c);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar2,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df4)(iVar5,uVar2,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void GiftBombPhysicsScript__OnTriggerEnter (GiftBombPhysicsScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x122924

void GiftBombPhysicsScript::OnTriggerEnter(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if (cRam0141d1dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d1dc = '\x01';
  }
  if ((param_2 != 0) && (iVar3 = UnityEngine.Component::get_gameObject(param_2,0), iVar3 != 0)) {
    uVar4 = UnityEngine.GameObject::get_layer(iVar3,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar3 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    uVar5 = *(uint *)(*(int *)(iVar3 + 0x50) + 8);
    bVar6 = uVar4 != uVar5;
    if (!bVar6) {
      uVar5 = (uint)*(byte *)(param_1 + 0x18);
    }
    if (bVar6 || uVar5 != 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar2,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df4)(iVar3,uVar2,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



