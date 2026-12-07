// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CMIGift___ctor (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x187cd0

void CMIGift::_ctor(void)

{
  return;
}



// void CMIGift___ctor (CMIGift_o* __this, int32_t id, int32_t type, const MethodInfo* method);
// RVA 0x187cd8

void CMIGift::_ctor(int param_1,undefined4 param_2,undefined4 param_3)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// int32_t CMIGift__GetId (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x187cf8

undefined4 CMIGift::GetId(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void CMIGift__SetId (CMIGift_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x187cfc

void CMIGift::SetId(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// void CMIGift__SetType (CMIGift_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x187d00

void CMIGift::SetType(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// int32_t CMIGift__GetType (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x187d04

undefined4 CMIGift::GetType(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void CMIGift__CreateObj (CMIGift_o* __this, UnityEngine_GameObject_o* prefab, System_String_o* name, const MethodInfo* method);
// RVA 0x187d08

/* WARNING: Type propagation algorithm not settling */

uint CMIGift::CreateObj(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 uVar9;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  undefined4 *******pppppppuVar14;
  undefined4 unaff_r8;
  undefined4 *puVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar17;
  undefined1 auStack_d0 [128];
  undefined4 *******pppppppuStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 ******ppppppuStack_20;
  undefined4 *****pppppuStack_1c;
  
  if (cRam0141da78 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar1;
    cRam0141da78 = '\x01';
  }
  iVar11 = 0;
  piVar2 = (int *)UnityEngine.Object::Instantiate(0,param_2,0);
  if ((piVar2 == (int *)0x0) || (*piVar2 != *(int *)PTR_DAT_0127c750)) {
LAB_0018bdd4:
    *(int *)(param_1 + 8) = iVar11;
  }
  else {
    *(int **)(param_1 + 8) = piVar2;
    if (piVar2 != (int *)0x0) {
      UnityEngine.Object::set_name(piVar2,param_3,0);
      if (*(int *)(param_1 + 8) != 0) {
        iVar11 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
        puVar13 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar11 != 0) &&
           (iVar3 = UnityEngine.Transform::FindChild
                              (iVar11,*(undefined4 *)(*(int *)(*(int *)puVar13 + 0x50) + 0xcc),0),
           iVar3 != 0)) {
          uVar4 = UnityEngine.Component::get_gameObject(iVar3,0);
          *(uint *)(param_1 + 0x20) = uVar4;
          return uVar4;
        }
      }
      func_0x00e899f0();
      goto LAB_0018bdd4;
    }
  }
  uVar17 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar17 >> 0x20);
  iVar11 = (int)uVar17;
  pppppuStack_1c = (undefined4 *****)0x18bddb;
  uStack_34 = param_3;
  ppppppuStack_20 = (undefined4 ******)(auStack_d0 + 200);
  if (cRam0141da7c == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar1;
    cRam0141da7c = '\x01';
  }
  puVar13 = (undefined *)0x0;
  piVar2 = (int *)UnityEngine.Object::Instantiate(0,iVar3,0);
  if ((piVar2 == (int *)0x0) || (*piVar2 != *(int *)PTR_DAT_0127c750)) {
LAB_0018beca:
    *(undefined **)(iVar11 + 8) = puVar13;
  }
  else {
    *(int **)(iVar11 + 8) = piVar2;
    if (piVar2 != (int *)0x0) {
      iVar3 = 0;
      iVar5 = UnityEngine.GameObject::get_transform(piVar2,0);
      if (iVar5 != 0) {
        uStack_38 = 0;
        UnityEngine.Transform::set_position(iVar5,extraout_r2,extraout_r3,unaff_r8);
        if (*(int *)(iVar11 + 8) != 0) {
          UnityEngine.Object::set_name(*(int *)(iVar11 + 8),unaff_r4,0);
          if (*(int *)(iVar11 + 8) != 0) {
            iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar11 + 8),0);
            puVar13 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if ((iVar3 != 0) &&
               (iVar5 = UnityEngine.Transform::FindChild
                                  (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar13 + 0x50) + 0xcc),0)
               , iVar5 != 0)) {
              uVar4 = UnityEngine.Component::get_gameObject(iVar5,0);
              *(uint *)(iVar11 + 0x20) = uVar4;
              return uVar4;
            }
          }
        }
      }
      func_0x00e899f0();
      goto LAB_0018beca;
    }
  }
  uVar17 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  uStack_3c = 0x18bed1;
  pppppppuVar14 = &pppppppuStack_40;
  puVar15 = (undefined4 *)(auStack_d0 + 0x80);
  uVar17 = CONCAT44(uVar1,uVar1);
  iVar12 = 0x141da80;
  uVar4 = (uint)bRam0141da80;
  uVar1 = extraout_s1;
  pppppppuStack_40 = &ppppppuStack_20;
  if (uVar4 == 0) {
    uVar1 = func_0x00e8f1d0(0x342);
    *(undefined4 *)PTR_DAT_0127e514 = uVar1;
    uVar1 = func_0x00e8f1d0(0x231);
    *(undefined4 *)PTR_DAT_0127dcd0 = uVar1;
    uVar4 = 1;
    bRam0141da80 = 1;
    uVar1 = extraout_s1_00;
  }
  uVar16 = FloatVectorAdd(CONCAT44(uVar1,*(undefined4 *)(iVar5 + 0x1c)),uVar17,2);
  *(float *)(iVar5 + 0x1c) = (float)uVar16;
  if ((float)uVar16 < 1.0) {
    return uVar4;
  }
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  if (*(char *)(iVar5 + 0x18) == '\0') {
    return 0;
  }
  uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 8),0,0);
  if (uVar4 != 1) {
    return uVar4;
  }
  iVar6 = UnityEngine.Random::Range(0,0,10,0);
  uVar1 = *(undefined4 *)PTR_DAT_0127e514;
  if (iVar6 < 9) {
    iVar6 = AnimationPlayed(iVar5,uVar1,0x3f800000);
    if (iVar6 != 0) {
LAB_0018bfaa:
      uVar9 = 2;
      uVar1 = *(undefined4 *)PTR_DAT_0127dcd0;
      goto LAB_0018bfbc;
    }
    uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 8),0,0);
    if (uVar4 != 1) {
      return uVar4;
    }
    if ((*(int *)(iVar5 + 8) != 0) &&
       (iVar6 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 8),0), iVar6 != 0)) {
      uVar4 = UnityEngine.Animation::get_isPlaying(iVar6,0);
      if (uVar4 != 0) {
        return uVar4;
      }
      goto LAB_0018bfaa;
    }
    uVar1 = 0x18bfcd;
    uVar16 = func_0x00e899f0();
    uVar9 = extraout_r2_00;
  }
  else {
    uVar9 = 8;
LAB_0018bfbc:
    uVar16 = CONCAT44(uVar1,iVar5);
    puVar15 = &uStack_38;
    iVar5 = iVar11;
    iVar12 = iVar3;
    pppppppuVar14 = pppppppuStack_40;
    uVar1 = uStack_3c;
    uVar17 = unaff_d8;
  }
  uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar11 = (int)uVar16;
  puVar15[-1] = uVar1;
  puVar15[-2] = pppppppuVar14;
  puVar15[-3] = puVar13;
  puVar15[-4] = iVar12;
  puVar15[-5] = iVar5;
  uVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar11 + 8),0,0);
  if (uVar4 != 0) {
    return uVar4;
  }
  if ((*(int *)(iVar11 + 8) != 0) &&
     (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar11 + 8),0), iVar3 != 0)) {
    uVar1 = UnityEngine.Animation::get_Item(iVar3,uVar8,0);
    uVar4 = UnityEngine.TrackedReference::op_Equality(0,uVar1,0,0);
    if (uVar4 != 0) {
      return uVar4;
    }
    if ((*(int *)(iVar11 + 8) != 0) &&
       (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar11 + 8),0), iVar3 != 0)) {
      uVar4 = UnityEngine.Animation::IsPlaying(iVar3,uVar8,0);
      if (uVar4 != 0) {
        return uVar4;
      }
      if (((*(int *)(iVar11 + 8) != 0) &&
          (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar11 + 8),0), iVar3 != 0)) &&
         (iVar3 = UnityEngine.Animation::get_Item(iVar3,uVar8,0), iVar3 != 0)) {
        UnityEngine.AnimationState::set_wrapMode(iVar3,uVar9,0);
        if ((*(int *)(iVar11 + 8) != 0) &&
           (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar11 + 8),0), iVar3 != 0)) {
          puVar15[-1] = puVar15[-1];
          puVar15[-2] = puVar15[-2];
          puVar15[-3] = puVar15[-3];
          puVar15[-4] = puVar15[-4];
          puVar15[-5] = puVar15[-5];
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,uVar8,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (*pcRam01423df8)(iVar3,uVar8,0x3e99999a,0);
          return uVar4;
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar3 = (int)uVar16;
  puVar15[-6] = 0x18c065;
  puVar15[-7] = puVar15 + -2;
  puVar15[-8] = uVar9;
  puVar15[-9] = iVar11;
  puVar15[-10] = uVar8;
  puVar15[-0xb] = extraout_r3;
  puVar10 = (undefined8 *)((uint)(puVar15 + -0xf) & 0xfffffff0);
  *puVar10 = uVar17;
  puVar10[1] = unaff_d9;
  iVar11 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 8),0,0);
  if (iVar11 != 0) {
    return 1;
  }
  if ((*(int *)(iVar3 + 8) != 0) &&
     (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 8),0), iVar11 != 0)) {
    uVar9 = UnityEngine.Animation::get_Item(iVar11,uVar1,0);
    iVar11 = UnityEngine.TrackedReference::op_Equality(0,uVar9,0,0);
    if (iVar11 != 0) {
      return 1;
    }
    if (((*(int *)(iVar3 + 8) != 0) &&
        (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 8),0), iVar11 != 0)) &&
       (iVar11 = UnityEngine.Animation::get_Item(iVar11,uVar1,0), iVar11 != 0)) {
      fVar7 = (float)UnityEngine.AnimationState::get_time(iVar11,0);
      if (((*(int *)(iVar3 + 8) != 0) &&
          (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 8),0), iVar11 != 0)) &&
         (iVar11 = UnityEngine.Animation::get_Item(iVar11,uVar1,0), iVar11 != 0)) {
        uVar1 = 0;
        iVar11 = UnityEngine.AnimationState::get_clip(iVar11,0);
        if (iVar11 != 0) {
          uVar1 = UnityEngine.AnimationClip::get_length(iVar11,0);
          uVar17 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(extraout_r2_01,extraout_r2_01),2,
                                   0x20);
          if ((float)uVar17 <= fVar7) {
            return 1;
          }
          return 0;
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar17 >> 0x20);
  *(undefined4 *)((int)puVar10 - 4) = 0x18c137;
  *(undefined4 **)(puVar10 + -1) = puVar15 + -7;
  *(undefined4 *)((int)puVar10 - 0xc) = uVar1;
  *(undefined4 *)(puVar10 + -2) = extraout_r2_01;
  iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 8),0,0);
  if (iVar11 != 1) {
LAB_0018c18c:
    uVar4 = UnityEngine.Vector3::get_zero((int)uVar17,0,0);
    return uVar4;
  }
  if (*(int *)(iVar5 + 8) != 0) {
    uVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 8),0);
    iVar11 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
    if (iVar11 != 1) goto LAB_0018c18c;
    if (((*(int *)(iVar5 + 8) != 0) &&
        (iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 8),0), iVar11 != 0)) &&
       (iVar11 = UnityEngine.Transform::GetChild(iVar11,0,0), iVar11 != 0)) {
      uVar4 = UnityEngine.Transform::get_position((int)uVar17,iVar11,0);
      return uVar4;
    }
  }
  uVar16 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  uVar1 = (undefined4)uVar16;
  *(undefined4 *)((int)puVar10 - 0x14) = 0x18c19d;
  *(undefined8 **)(puVar10 + -3) = puVar10 + -1;
  puVar10[-4] = uVar17;
  iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x20),0,0);
  if (iVar11 != 1) {
    uVar4 = UnityEngine.Vector3::get_zero(uVar1,0,0);
    return uVar4;
  }
  if ((*(int *)(iVar5 + 0x20) != 0) &&
     (iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x20),0), iVar11 != 0)) {
    uVar4 = UnityEngine.Transform::get_position(uVar1,iVar11,0);
    return uVar4;
  }
  iVar11 = func_0x00e899f0();
  *(undefined4 *)((int)puVar10 - 0x24) = 0x18c1dd;
  *(undefined8 **)(puVar10 + -5) = puVar10 + -3;
  *(undefined4 *)((int)puVar10 - 0x2cU) = uVar1;
  iVar12 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar11 + 8),0,0);
  if (iVar12 == 1) {
    if (*(int *)(iVar11 + 8) != 0) {
      uVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar11 + 8),0);
      iVar12 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
      if (iVar12 != 1) {
        return 0;
      }
      if ((*(int *)(iVar11 + 8) != 0) &&
         (iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar11 + 8),0), iVar11 != 0)) {
        uVar1 = *(undefined4 *)((int)puVar10 - 0x2cU);
        iVar12 = *(int *)(puVar10 + -5);
        *(undefined4 *)((int)puVar10 - 0x24) = *(undefined4 *)((int)puVar10 - 0x24);
        *(int *)(puVar10 + -5) = iVar12;
        *(int *)((int)puVar10 - 0x2c) = iVar3;
        *(int *)(puVar10 + -6) = iVar5;
        *(undefined4 *)((int)puVar10 - 0x34) = uVar1;
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*pcRam01424b44)(iVar11,0);
        return uVar4;
      }
    }
    func_0x00e899f0();
  }
  return 0;
}



// void CMIGift__CreateObj (CMIGift_o* __this, UnityEngine_GameObject_o* prefab, UnityEngine_Vector3_o pos, System_String_o* name, const MethodInfo* method);
// RVA 0x187ddc

/* WARNING: Type propagation algorithm not settling */

undefined4 ****
CMIGift::CreateObj(undefined4 *****param_1,undefined4 *****param_2,undefined4 param_3,
                  undefined4 param_4,undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  undefined4 *****pppppuVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  undefined4 *****pppppuVar9;
  int iVar10;
  undefined4 *****pppppuVar11;
  undefined4 *****extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 *****pppppuVar12;
  undefined8 *puVar13;
  undefined4 *****pppppuVar14;
  undefined4 *****pppppuVar15;
  undefined4 *******pppppppuVar16;
  undefined4 ******ppppppuVar17;
  undefined4 *****pppppuVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar20;
  undefined1 auStack_b8 [128];
  undefined4 *******pppppppuStack_28;
  undefined4 *****pppppuStack_24;
  undefined4 ******ppppppuStack_20;
  
  if (cRam0141da7c == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar1;
    cRam0141da7c = '\x01';
  }
  pppppuVar15 = (undefined4 *****)0x0;
  ppppuVar2 = (undefined4 ****)UnityEngine.Object::Instantiate(0,param_2,0);
  if ((ppppuVar2 == (undefined4 ****)0x0) || (*ppppuVar2 != *(undefined4 ****)PTR_DAT_0127c750)) {
LAB_0018beca:
    param_1[2] = pppppuVar15;
  }
  else {
    param_1[2] = ppppuVar2;
    if (ppppuVar2 != (undefined4 ****)0x0) {
      param_2 = (undefined4 *****)0x0;
      iVar3 = UnityEngine.GameObject::get_transform(ppppuVar2,0);
      if (iVar3 != 0) {
        ppppppuStack_20 = (undefined4 ******)0x0;
        UnityEngine.Transform::set_position(iVar3,param_3,param_4,param_5);
        if (param_1[2] != (undefined4 ****)0x0) {
          UnityEngine.Object::set_name(param_1[2],param_6,0);
          if (param_1[2] != (undefined4 ****)0x0) {
            param_2 = (undefined4 *****)UnityEngine.GameObject::get_transform(param_1[2],0);
            pppppuVar15 = (undefined4 *****)PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if ((param_2 != (undefined4 *****)0x0) &&
               (iVar3 = UnityEngine.Transform::FindChild
                                  (param_2,*(undefined4 *)
                                            (*(int *)((int)*pppppuVar15 + 0x50) + 0xcc),0),
               iVar3 != 0)) {
              ppppuVar2 = (undefined4 ****)UnityEngine.Component::get_gameObject(iVar3,0);
              param_1[8] = ppppuVar2;
              return ppppuVar2;
            }
          }
        }
      }
      func_0x00e899f0();
      goto LAB_0018beca;
    }
  }
  uVar20 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar20 >> 0x20);
  pppppuVar12 = (undefined4 *****)uVar20;
  pppppuStack_24 = (undefined4 *****)(Loop + 1);
  pppppppuVar16 = &pppppppuStack_28;
  ppppppuVar17 = (undefined4 ******)(auStack_b8 + 0x80);
  uVar20 = CONCAT44(uVar1,uVar1);
  pppppuVar14 = (undefined4 *****)0x141da80;
  ppppuVar2 = (undefined4 ****)(uint)bRam0141da80;
  uVar1 = extraout_s1;
  pppppppuStack_28 = (undefined4 *******)(auStack_b8 + 0xb0);
  if (ppppuVar2 == (undefined4 ****)0x0) {
    uVar1 = func_0x00e8f1d0(0x342);
    *(undefined4 *)PTR_DAT_0127e514 = uVar1;
    uVar1 = func_0x00e8f1d0(0x231);
    *(undefined4 *)PTR_DAT_0127dcd0 = uVar1;
    ppppuVar2 = (undefined4 ****)0x1;
    bRam0141da80 = 1;
    uVar1 = extraout_s1_00;
  }
  uVar19 = FloatVectorAdd(CONCAT44(uVar1,pppppuVar12[7]),uVar20,2);
  pppppuVar12[7] = (undefined4 ****)uVar19;
  if ((float)(undefined4 ****)uVar19 < 1.0) {
    return ppppuVar2;
  }
  pppppuVar12[7] = (undefined4 ****)0x0;
  if (*(char *)(pppppuVar12 + 6) == '\0') {
    return (undefined4 ****)0x0;
  }
  ppppuVar2 = (undefined4 ****)UnityEngine.Object::op_Inequality(0,pppppuVar12[2],0,0);
  if (ppppuVar2 != (undefined4 ****)0x1) {
    return ppppuVar2;
  }
  iVar3 = UnityEngine.Random::Range(0,0,10,0);
  uVar1 = *(undefined4 *)PTR_DAT_0127e514;
  if (iVar3 < 9) {
    iVar3 = AnimationPlayed(pppppuVar12,uVar1,0x3f800000);
    if (iVar3 != 0) {
LAB_0018bfaa:
      pppppuVar11 = (undefined4 *****)0x2;
      uVar1 = *(undefined4 *)PTR_DAT_0127dcd0;
      goto LAB_0018bfbc;
    }
    ppppuVar2 = (undefined4 ****)UnityEngine.Object::op_Inequality(0,pppppuVar12[2],0,0);
    if (ppppuVar2 != (undefined4 ****)0x1) {
      return ppppuVar2;
    }
    if ((pppppuVar12[2] != (undefined4 ****)0x0) &&
       (iVar3 = UnityEngine.GameObject::get_animation(pppppuVar12[2],0), iVar3 != 0)) {
      ppppuVar2 = (undefined4 ****)UnityEngine.Animation::get_isPlaying(iVar3,0);
      if (ppppuVar2 != (undefined4 ****)0x0) {
        return ppppuVar2;
      }
      goto LAB_0018bfaa;
    }
    pppppuVar18 = (undefined4 *****)(PlayAnimation + 1);
    uVar19 = func_0x00e899f0();
    pppppuVar11 = extraout_r2;
  }
  else {
    pppppuVar11 = (undefined4 *****)0x8;
LAB_0018bfbc:
    uVar19 = CONCAT44(uVar1,pppppuVar12);
    ppppppuVar17 = &ppppppuStack_20;
    pppppuVar12 = param_1;
    pppppuVar14 = param_2;
    pppppppuVar16 = pppppppuStack_28;
    pppppuVar18 = pppppuStack_24;
    uVar20 = unaff_d8;
  }
  pppppuVar9 = (undefined4 *****)((ulonglong)uVar19 >> 0x20);
  pppppuVar4 = (undefined4 *****)uVar19;
  ppppppuVar17[-1] = pppppuVar18;
  ppppppuVar17[-2] = pppppppuVar16;
  ppppppuVar17[-3] = pppppuVar15;
  ppppppuVar17[-4] = pppppuVar14;
  ppppppuVar17[-5] = pppppuVar12;
  ppppuVar2 = (undefined4 ****)UnityEngine.Object::op_Equality(0,pppppuVar4[2],0,0);
  if (ppppuVar2 != (undefined4 ****)0x0) {
    return ppppuVar2;
  }
  if ((pppppuVar4[2] != (undefined4 ****)0x0) &&
     (iVar3 = UnityEngine.GameObject::get_animation(pppppuVar4[2],0), iVar3 != 0)) {
    uVar1 = UnityEngine.Animation::get_Item(iVar3,pppppuVar9,0);
    ppppuVar2 = (undefined4 ****)UnityEngine.TrackedReference::op_Equality(0,uVar1,0,0);
    if (ppppuVar2 != (undefined4 ****)0x0) {
      return ppppuVar2;
    }
    if ((pppppuVar4[2] != (undefined4 ****)0x0) &&
       (iVar3 = UnityEngine.GameObject::get_animation(pppppuVar4[2],0), iVar3 != 0)) {
      ppppuVar2 = (undefined4 ****)UnityEngine.Animation::IsPlaying(iVar3,pppppuVar9,0);
      if (ppppuVar2 != (undefined4 ****)0x0) {
        return ppppuVar2;
      }
      if (((pppppuVar4[2] != (undefined4 ****)0x0) &&
          (iVar3 = UnityEngine.GameObject::get_animation(pppppuVar4[2],0), iVar3 != 0)) &&
         (iVar3 = UnityEngine.Animation::get_Item(iVar3,pppppuVar9,0), iVar3 != 0)) {
        UnityEngine.AnimationState::set_wrapMode(iVar3,pppppuVar11,0);
        if ((pppppuVar4[2] != (undefined4 ****)0x0) &&
           (iVar3 = UnityEngine.GameObject::get_animation(pppppuVar4[2],0), iVar3 != 0)) {
          ppppppuVar17[-1] = ppppppuVar17[-1];
          ppppppuVar17[-2] = ppppppuVar17[-2];
          ppppppuVar17[-3] = ppppppuVar17[-3];
          ppppppuVar17[-4] = ppppppuVar17[-4];
          ppppppuVar17[-5] = ppppppuVar17[-5];
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,pppppuVar9,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          ppppuVar2 = (undefined4 ****)(*pcRam01423df8)(iVar3,pppppuVar9,0x3e99999a,0);
          return ppppuVar2;
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar19 >> 0x20);
  iVar3 = (int)uVar19;
  ppppppuVar17[-6] = (undefined4 *****)(AnimationPlayed + 1);
  ppppppuVar17[-7] = ppppppuVar17 + -2;
  ppppppuVar17[-8] = pppppuVar11;
  ppppppuVar17[-9] = pppppuVar4;
  ppppppuVar17[-10] = pppppuVar9;
  ppppppuVar17[-0xb] = (undefined4 *****)param_4;
  puVar13 = (undefined8 *)((uint)(ppppppuVar17 + -0xf) & 0xfffffff0);
  *puVar13 = uVar20;
  puVar13[1] = unaff_d9;
  iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 8),0,0);
  if (iVar5 != 0) {
    return (undefined4 ****)0x1;
  }
  if ((*(int *)(iVar3 + 8) != 0) &&
     (iVar5 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 8),0), iVar5 != 0)) {
    uVar6 = UnityEngine.Animation::get_Item(iVar5,uVar1,0);
    iVar5 = UnityEngine.TrackedReference::op_Equality(0,uVar6,0,0);
    if (iVar5 != 0) {
      return (undefined4 ****)0x1;
    }
    if (((*(int *)(iVar3 + 8) != 0) &&
        (iVar5 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 8),0), iVar5 != 0)) &&
       (iVar5 = UnityEngine.Animation::get_Item(iVar5,uVar1,0), iVar5 != 0)) {
      fVar7 = (float)UnityEngine.AnimationState::get_time(iVar5,0);
      if (((*(int *)(iVar3 + 8) != 0) &&
          (iVar5 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 8),0), iVar5 != 0)) &&
         (iVar5 = UnityEngine.Animation::get_Item(iVar5,uVar1,0), iVar5 != 0)) {
        uVar1 = 0;
        iVar5 = UnityEngine.AnimationState::get_clip(iVar5,0);
        if (iVar5 != 0) {
          uVar1 = UnityEngine.AnimationClip::get_length(iVar5,0);
          uVar20 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(extraout_r2_00,extraout_r2_00),2,
                                   0x20);
          if ((float)uVar20 <= fVar7) {
            return (undefined4 ****)0x1;
          }
          return (undefined4 ****)0x0;
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar20 >> 0x20);
  *(undefined4 *)((int)puVar13 - 4) = 0x18c137;
  *(undefined4 *******)(puVar13 + -1) = ppppppuVar17 + -7;
  *(undefined4 *)((int)puVar13 - 0xc) = uVar1;
  *(undefined4 *)(puVar13 + -2) = extraout_r2_00;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 8),0,0);
  if (iVar5 != 1) {
LAB_0018c18c:
    ppppuVar2 = (undefined4 ****)UnityEngine.Vector3::get_zero((int)uVar20,0,0);
    return ppppuVar2;
  }
  if (*(int *)(iVar10 + 8) != 0) {
    uVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 8),0);
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
    if (iVar5 != 1) goto LAB_0018c18c;
    if (((*(int *)(iVar10 + 8) != 0) &&
        (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 8),0), iVar5 != 0)) &&
       (iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0)) {
      ppppuVar2 = (undefined4 ****)UnityEngine.Transform::get_position((int)uVar20,iVar5,0);
      return ppppuVar2;
    }
  }
  uVar19 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar19 >> 0x20);
  uVar1 = (undefined4)uVar19;
  *(undefined4 *)((int)puVar13 - 0x14) = 0x18c19d;
  *(undefined8 **)(puVar13 + -3) = puVar13 + -1;
  puVar13[-4] = uVar20;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x20),0,0);
  if (iVar5 != 1) {
    ppppuVar2 = (undefined4 ****)UnityEngine.Vector3::get_zero(uVar1,0,0);
    return ppppuVar2;
  }
  if ((*(int *)(iVar10 + 0x20) != 0) &&
     (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 0x20),0), iVar5 != 0)) {
    ppppuVar2 = (undefined4 ****)UnityEngine.Transform::get_position(uVar1,iVar5,0);
    return ppppuVar2;
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)((int)puVar13 - 0x24) = 0x18c1dd;
  *(undefined8 **)(puVar13 + -5) = puVar13 + -3;
  *(undefined4 *)((int)puVar13 - 0x2cU) = uVar1;
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 8),0,0);
  if (iVar8 == 1) {
    if (*(int *)(iVar5 + 8) != 0) {
      uVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 8),0);
      iVar8 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
      if (iVar8 != 1) {
        return (undefined4 ****)0x0;
      }
      if ((*(int *)(iVar5 + 8) != 0) &&
         (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 8),0), iVar5 != 0)) {
        uVar1 = *(undefined4 *)((int)puVar13 - 0x2cU);
        iVar8 = *(int *)(puVar13 + -5);
        *(undefined4 *)((int)puVar13 - 0x24) = *(undefined4 *)((int)puVar13 - 0x24);
        *(int *)(puVar13 + -5) = iVar8;
        *(int *)((int)puVar13 - 0x2c) = iVar3;
        *(int *)(puVar13 + -6) = iVar10;
        *(undefined4 *)((int)puVar13 - 0x34) = uVar1;
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        ppppuVar2 = (undefined4 ****)(*pcRam01424b44)(iVar5,0);
        return ppppuVar2;
      }
    }
    func_0x00e899f0();
  }
  return (undefined4 ****)0x0;
}



// void CMIGift__Loop (CMIGift_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x187ed0

uint CMIGift::Loop(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int unaff_r4;
  undefined8 *puVar9;
  undefined4 unaff_r5;
  undefined4 uVar10;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar11;
  undefined4 unaff_r8;
  undefined1 *puVar12;
  undefined4 unaff_lr;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 unaff_d9;
  undefined1 auStack_98 [128];
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  puVar11 = auStack_98 + 0x90;
  puVar12 = auStack_98 + 0x80;
  uVar14 = CONCAT44(param_2,param_2);
  uVar10 = 0x141da80;
  uVar1 = (uint)bRam0141da80;
  if (uVar1 == 0) {
    uVar2 = func_0x00e8f1d0(0x342);
    *(undefined4 *)PTR_DAT_0127e514 = uVar2;
    uVar2 = func_0x00e8f1d0(0x231);
    *(undefined4 *)PTR_DAT_0127dcd0 = uVar2;
    uVar1 = 1;
    bRam0141da80 = 1;
    uVar2 = extraout_s1;
  }
  uVar13 = FloatVectorAdd(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x1c)),uVar14,2);
  *(float *)(param_1 + 0x1c) = (float)uVar13;
  if ((float)uVar13 < 1.0) {
    return uVar1;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0;
  }
  uVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 8),0,0);
  if (uVar1 != 1) {
    return uVar1;
  }
  iVar3 = UnityEngine.Random::Range(0,0,10,0);
  uVar2 = *(undefined4 *)PTR_DAT_0127e514;
  if (iVar3 < 9) {
    iVar3 = AnimationPlayed(param_1,uVar2,0x3f800000);
    if (iVar3 != 0) {
LAB_0018bfaa:
      uVar8 = 2;
      uVar2 = *(undefined4 *)PTR_DAT_0127dcd0;
      goto LAB_0018bfbc;
    }
    uVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 8),0,0);
    if (uVar1 != 1) {
      return uVar1;
    }
    if ((*(int *)(param_1 + 8) != 0) &&
       (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar3 != 0)) {
      uVar1 = UnityEngine.Animation::get_isPlaying(iVar3,0);
      if (uVar1 != 0) {
        return uVar1;
      }
      goto LAB_0018bfaa;
    }
    unaff_lr = 0x18bfcd;
    uVar13 = func_0x00e899f0();
    uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar3 = (int)uVar13;
    uVar8 = extraout_r2;
  }
  else {
    uVar8 = 8;
LAB_0018bfbc:
    iVar3 = param_1;
    param_1 = unaff_r4;
    uVar10 = unaff_r5;
    puVar11 = unaff_r7;
    puVar12 = (undefined1 *)register0x00000054;
    uVar14 = unaff_d8;
  }
  *(undefined4 *)(puVar12 + -4) = unaff_lr;
  *(undefined1 **)(puVar12 + -8) = puVar11;
  *(undefined4 *)(puVar12 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar12 + -0x10) = uVar10;
  *(int *)(puVar12 + -0x14) = param_1;
  uVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 8),0,0);
  if (uVar1 != 0) {
    return uVar1;
  }
  if ((*(int *)(iVar3 + 8) != 0) &&
     (iVar4 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 8),0), iVar4 != 0)) {
    uVar10 = UnityEngine.Animation::get_Item(iVar4,uVar2,0);
    uVar1 = UnityEngine.TrackedReference::op_Equality(0,uVar10,0,0);
    if (uVar1 != 0) {
      return uVar1;
    }
    if ((*(int *)(iVar3 + 8) != 0) &&
       (iVar4 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 8),0), iVar4 != 0)) {
      uVar1 = UnityEngine.Animation::IsPlaying(iVar4,uVar2,0);
      if (uVar1 != 0) {
        return uVar1;
      }
      if (((*(int *)(iVar3 + 8) != 0) &&
          (iVar4 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 8),0), iVar4 != 0)) &&
         (iVar4 = UnityEngine.Animation::get_Item(iVar4,uVar2,0), iVar4 != 0)) {
        UnityEngine.AnimationState::set_wrapMode(iVar4,uVar8,0);
        if ((*(int *)(iVar3 + 8) != 0) &&
           (iVar4 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 8),0), iVar4 != 0)) {
          *(undefined4 *)(puVar12 + -4) = *(undefined4 *)(puVar12 + -4);
          *(undefined4 *)(puVar12 + -8) = *(undefined4 *)(puVar12 + -8);
          *(undefined4 *)(puVar12 + -0xc) = *(undefined4 *)(puVar12 + -0xc);
          *(undefined4 *)(puVar12 + -0x10) = *(undefined4 *)(puVar12 + -0x10);
          *(int *)(puVar12 + -0x14) = *(int *)(puVar12 + -0x14);
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,uVar2,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (*pcRam01423df8)(iVar4,uVar2,0x3e99999a,0);
          return uVar1;
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar10 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  *(undefined4 *)(puVar12 + -0x18) = 0x18c065;
  *(undefined1 **)(puVar12 + -0x1c) = puVar12 + -8;
  *(undefined4 *)(puVar12 + -0x20) = uVar8;
  *(int *)(puVar12 + -0x24) = iVar3;
  *(undefined4 *)(puVar12 + -0x28) = uVar2;
  *(undefined4 *)(puVar12 + -0x2c) = unaff_r8;
  puVar9 = (undefined8 *)((uint)(puVar12 + -0x3c) & 0xfffffff0);
  *puVar9 = uVar14;
  puVar9[1] = unaff_d9;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 8),0,0);
  if (iVar3 != 0) {
    return 1;
  }
  if ((*(int *)(iVar4 + 8) != 0) &&
     (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 8),0), iVar3 != 0)) {
    uVar2 = UnityEngine.Animation::get_Item(iVar3,uVar10,0);
    iVar3 = UnityEngine.TrackedReference::op_Equality(0,uVar2,0,0);
    if (iVar3 != 0) {
      return 1;
    }
    if (((*(int *)(iVar4 + 8) != 0) &&
        (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 8),0), iVar3 != 0)) &&
       (iVar3 = UnityEngine.Animation::get_Item(iVar3,uVar10,0), iVar3 != 0)) {
      fVar5 = (float)UnityEngine.AnimationState::get_time(iVar3,0);
      if (((*(int *)(iVar4 + 8) != 0) &&
          (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 8),0), iVar3 != 0)) &&
         (iVar3 = UnityEngine.Animation::get_Item(iVar3,uVar10,0), iVar3 != 0)) {
        uVar10 = 0;
        iVar3 = UnityEngine.AnimationState::get_clip(iVar3,0);
        if (iVar3 != 0) {
          uVar10 = UnityEngine.AnimationClip::get_length(iVar3,0);
          uVar14 = FloatVectorMult(CONCAT44(uVar10,uVar10),CONCAT44(extraout_r2_00,extraout_r2_00),2
                                   ,0x20);
          if ((float)uVar14 <= fVar5) {
            return 1;
          }
          return 0;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar14 >> 0x20);
  *(undefined4 *)((int)puVar9 - 4) = 0x18c137;
  *(undefined1 **)(puVar9 + -1) = puVar12 + -0x1c;
  *(undefined4 *)((int)puVar9 - 0xc) = uVar10;
  *(undefined4 *)(puVar9 + -2) = extraout_r2_00;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 8),0,0);
  if (iVar3 != 1) {
LAB_0018c18c:
    uVar1 = UnityEngine.Vector3::get_zero((int)uVar14,0,0);
    return uVar1;
  }
  if (*(int *)(iVar7 + 8) != 0) {
    uVar10 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 8),0);
    iVar3 = UnityEngine.Object::op_Inequality(0,uVar10,0,0);
    if (iVar3 != 1) goto LAB_0018c18c;
    if (((*(int *)(iVar7 + 8) != 0) &&
        (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 8),0), iVar3 != 0)) &&
       (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)) {
      uVar1 = UnityEngine.Transform::get_position((int)uVar14,iVar3,0);
      return uVar1;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar13 >> 0x20);
  uVar10 = (undefined4)uVar13;
  *(undefined4 *)((int)puVar9 - 0x14) = 0x18c19d;
  *(undefined8 **)(puVar9 + -3) = puVar9 + -1;
  puVar9[-4] = uVar14;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x20),0,0);
  if (iVar3 != 1) {
    uVar1 = UnityEngine.Vector3::get_zero(uVar10,0,0);
    return uVar1;
  }
  if ((*(int *)(iVar7 + 0x20) != 0) &&
     (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x20),0), iVar3 != 0)) {
    uVar1 = UnityEngine.Transform::get_position(uVar10,iVar3,0);
    return uVar1;
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)((int)puVar9 - 0x24) = 0x18c1dd;
  *(undefined8 **)(puVar9 + -5) = puVar9 + -3;
  *(undefined4 *)((int)puVar9 - 0x2cU) = uVar10;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 8),0,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar3 + 8) != 0) {
      uVar10 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 8),0);
      iVar6 = UnityEngine.Object::op_Inequality(0,uVar10,0,0);
      if (iVar6 != 1) {
        return 0;
      }
      if ((*(int *)(iVar3 + 8) != 0) &&
         (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 8),0), iVar3 != 0)) {
        uVar10 = *(undefined4 *)((int)puVar9 - 0x2cU);
        iVar6 = *(int *)(puVar9 + -5);
        *(undefined4 *)((int)puVar9 - 0x24) = *(undefined4 *)((int)puVar9 - 0x24);
        *(int *)(puVar9 + -5) = iVar6;
        *(int *)((int)puVar9 - 0x2c) = iVar4;
        *(int *)(puVar9 + -6) = iVar7;
        *(undefined4 *)((int)puVar9 - 0x34) = uVar10;
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*pcRam01424b44)(iVar3,0);
        return uVar1;
      }
    }
    func_0x00e899f0();
  }
  return 0;
}



// void CMIGift__PlayAnimation (CMIGift_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x187fcc

int CMIGift::PlayAnimation(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 extraout_r2;
  undefined8 uVar6;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 8),0,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar1 != 0)) {
    uVar2 = UnityEngine.Animation::get_Item(iVar1,param_2,0);
    iVar1 = UnityEngine.TrackedReference::op_Equality(0,uVar2,0,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((*(int *)(param_1 + 8) != 0) &&
       (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar1 != 0)) {
      iVar1 = UnityEngine.Animation::IsPlaying(iVar1,param_2,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (((*(int *)(param_1 + 8) != 0) &&
          (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar1 != 0)) &&
         (iVar1 = UnityEngine.Animation::get_Item(iVar1,param_2,0), iVar1 != 0)) {
        UnityEngine.AnimationState::set_wrapMode(iVar1,param_3,0);
        if ((*(int *)(param_1 + 8) != 0) &&
           (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar1 != 0)) {
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,param_2,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar1 = (*pcRam01423df8)(iVar1,param_2,0x3e99999a,0);
          return iVar1;
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 8),0,0);
  if (iVar3 != 0) {
    return 1;
  }
  if ((*(int *)(iVar1 + 8) != 0) &&
     (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar1 + 8),0), iVar3 != 0)) {
    uVar4 = UnityEngine.Animation::get_Item(iVar3,uVar2,0);
    iVar3 = UnityEngine.TrackedReference::op_Equality(0,uVar4,0,0);
    if (iVar3 != 0) {
      return 1;
    }
    if (((*(int *)(iVar1 + 8) != 0) &&
        (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar1 + 8),0), iVar3 != 0)) &&
       (iVar3 = UnityEngine.Animation::get_Item(iVar3,uVar2,0), iVar3 != 0)) {
      fVar5 = (float)UnityEngine.AnimationState::get_time(iVar3,0);
      if (((*(int *)(iVar1 + 8) != 0) &&
          (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(iVar1 + 8),0), iVar1 != 0)) &&
         ((iVar1 = UnityEngine.Animation::get_Item(iVar1,uVar2,0), iVar1 != 0 &&
          (iVar1 = UnityEngine.AnimationState::get_clip(iVar1,0), iVar1 != 0)))) {
        uVar2 = UnityEngine.AnimationClip::get_length(iVar1,0);
        uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(extraout_r2,extraout_r2),2,0x20);
        if ((float)uVar6 <= fVar5) {
          return 1;
        }
        return 0;
      }
    }
  }
  uVar6 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 8),0,0);
  if (iVar1 != 1) {
LAB_0018c18c:
    iVar1 = UnityEngine.Vector3::get_zero((int)uVar6,0,0);
    return iVar1;
  }
  if (*(int *)(iVar3 + 8) != 0) {
    uVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 8),0);
    iVar1 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar1 != 1) goto LAB_0018c18c;
    if (((*(int *)(iVar3 + 8) != 0) &&
        (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 8),0), iVar1 != 0)) &&
       (iVar1 = UnityEngine.Transform::GetChild(iVar1,0,0), iVar1 != 0)) {
      iVar1 = UnityEngine.Transform::get_position((int)uVar6,iVar1,0);
      return iVar1;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x20),0,0);
  if (iVar1 != 1) {
    iVar1 = UnityEngine.Vector3::get_zero((int)uVar6,0,0);
    return iVar1;
  }
  iVar1 = *(int *)(iVar3 + 0x20);
  if ((iVar1 != 0) && (iVar1 = UnityEngine.GameObject::get_transform(iVar1,0), iVar1 != 0)) {
    iVar1 = UnityEngine.Transform::get_position((int)uVar6,iVar1,0);
    return iVar1;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 8),0,0);
  if (iVar3 == 1) {
    if (*(int *)(iVar1 + 8) != 0) {
      uVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar1 + 8),0);
      iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar3 != 1) {
        return 0;
      }
      if ((*(int *)(iVar1 + 8) != 0) &&
         (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar1 + 8),0), iVar1 != 0)) {
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (*pcRam01424b44)(iVar1,0);
        return iVar1;
      }
    }
    func_0x00e899f0();
  }
  return 0;
}



// bool CMIGift__AnimationPlayed (CMIGift_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x188064

undefined4 CMIGift::AnimationPlayed(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 8),0,0);
  if (iVar1 != 0) {
    return 1;
  }
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar1 != 0)) {
    uVar2 = UnityEngine.Animation::get_Item(iVar1,param_2,0);
    iVar1 = UnityEngine.TrackedReference::op_Equality(0,uVar2,0,0);
    if (iVar1 != 0) {
      return 1;
    }
    if (((*(int *)(param_1 + 8) != 0) &&
        (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar1 != 0)) &&
       (iVar1 = UnityEngine.Animation::get_Item(iVar1,param_2,0), iVar1 != 0)) {
      fVar3 = (float)UnityEngine.AnimationState::get_time(iVar1,0);
      if (((*(int *)(param_1 + 8) != 0) &&
          (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar1 != 0)) &&
         ((iVar1 = UnityEngine.Animation::get_Item(iVar1,param_2,0), iVar1 != 0 &&
          (iVar1 = UnityEngine.AnimationState::get_clip(iVar1,0), iVar1 != 0)))) {
        uVar2 = UnityEngine.AnimationClip::get_length(iVar1,0);
        uVar5 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(param_3,param_3),2,0x20);
        if ((float)uVar5 <= fVar3) {
          return 1;
        }
        return 0;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 8),0,0);
  if (iVar1 != 1) {
LAB_0018c18c:
    uVar2 = UnityEngine.Vector3::get_zero((int)uVar5,0,0);
    return uVar2;
  }
  if (*(int *)(iVar4 + 8) != 0) {
    uVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 8),0);
    iVar1 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar1 != 1) goto LAB_0018c18c;
    if (((*(int *)(iVar4 + 8) != 0) &&
        (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 8),0), iVar1 != 0)) &&
       (iVar1 = UnityEngine.Transform::GetChild(iVar1,0,0), iVar1 != 0)) {
      uVar2 = UnityEngine.Transform::get_position((int)uVar5,iVar1,0);
      return uVar2;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x20),0,0);
  if (iVar1 != 1) {
    uVar2 = UnityEngine.Vector3::get_zero((int)uVar5,0,0);
    return uVar2;
  }
  iVar1 = *(int *)(iVar4 + 0x20);
  if ((iVar1 != 0) && (iVar1 = UnityEngine.GameObject::get_transform(iVar1,0), iVar1 != 0)) {
    uVar2 = UnityEngine.Transform::get_position((int)uVar5,iVar1,0);
    return uVar2;
  }
  iVar1 = func_0x00e899f0();
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 8),0,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar1 + 8) != 0) {
      uVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar1 + 8),0);
      iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar4 != 1) {
        return 0;
      }
      if ((*(int *)(iVar1 + 8) != 0) &&
         (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar1 + 8),0), iVar1 != 0)) {
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*pcRam01424b44)(iVar1,0);
        return uVar2;
      }
    }
    func_0x00e899f0();
  }
  return 0;
}



// UnityEngine_Vector3_o CMIGift__GetPosition (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x188138

undefined4 CMIGift::GetPosition(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_2 + 8),0,0);
  if (iVar1 != 1) {
LAB_0018c18c:
    uVar2 = UnityEngine.Vector3::get_zero(param_1,0,0);
    return uVar2;
  }
  if (*(int *)(param_2 + 8) != 0) {
    uVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_2 + 8),0);
    iVar1 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar1 != 1) goto LAB_0018c18c;
    if (((*(int *)(param_2 + 8) != 0) &&
        (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_2 + 8),0), iVar1 != 0)) &&
       (iVar1 = UnityEngine.Transform::GetChild(iVar1,0,0), iVar1 != 0)) {
      uVar2 = UnityEngine.Transform::get_position(param_1,iVar1,0);
      return uVar2;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x20),0,0);
  if (iVar1 != 1) {
    uVar2 = UnityEngine.Vector3::get_zero((int)uVar4,0,0);
    return uVar2;
  }
  iVar1 = *(int *)(iVar3 + 0x20);
  if ((iVar1 != 0) && (iVar1 = UnityEngine.GameObject::get_transform(iVar1,0), iVar1 != 0)) {
    uVar2 = UnityEngine.Transform::get_position((int)uVar4,iVar1,0);
    return uVar2;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 8),0,0);
  if (iVar3 == 1) {
    if (*(int *)(iVar1 + 8) != 0) {
      uVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar1 + 8),0);
      iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar3 != 1) {
        return 0;
      }
      if ((*(int *)(iVar1 + 8) != 0) &&
         (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar1 + 8),0), iVar1 != 0)) {
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*pcRam01424b44)(iVar1,0);
        return uVar2;
      }
    }
    func_0x00e899f0();
  }
  return 0;
}



// UnityEngine_Vector3_o CMIGift__GetPositionEffect (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x18819c

undefined4 CMIGift::GetPositionEffect(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_2 + 0x20),0,0);
  if (iVar1 != 1) {
    uVar2 = UnityEngine.Vector3::get_zero(param_1,0,0);
    return uVar2;
  }
  if ((*(int *)(param_2 + 0x20) != 0) &&
     (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_2 + 0x20),0), iVar1 != 0)) {
    uVar2 = UnityEngine.Transform::get_position(param_1,iVar1,0);
    return uVar2;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 8),0,0);
  if (iVar3 == 1) {
    if (*(int *)(iVar1 + 8) != 0) {
      uVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar1 + 8),0);
      iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar3 != 1) {
        return 0;
      }
      if ((*(int *)(iVar1 + 8) != 0) &&
         (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar1 + 8),0), iVar1 != 0)) {
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*pcRam01424b44)(iVar1,0);
        return uVar2;
      }
    }
    func_0x00e899f0();
  }
  return 0;
}



// UnityEngine_Transform_o* CMIGift__GetTransform (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1881dc

undefined4 CMIGift::GetTransform(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 8),0,0);
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 8) != 0) {
      uVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
      iVar1 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar1 != 1) {
        return 0;
      }
      if ((*(int *)(param_1 + 8) != 0) &&
         (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar1 != 0)) {
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*pcRam01424b44)(iVar1,0);
        return uVar2;
      }
    }
    func_0x00e899f0();
  }
  return 0;
}



// void CMIGift__SetPosition (CMIGift_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x188230

void CMIGift::SetPosition(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStackY_a8 [128];
  
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 8),0,0);
  if (iVar2 != 1) {
    return;
  }
  piVar1 = (int *)(param_1 + 8);
  if (*piVar1 != 0) {
    param_1 = 0;
    iVar2 = UnityEngine.GameObject::get_transform(*piVar1,0);
    if (iVar2 != 0) {
      UnityEngine.Transform::set_position(iVar2,param_2,param_3,param_4,0);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  iVar3 = UnityEngine.Object::op_Inequality
                    (0,*(undefined4 *)(iVar2 + 8),0,0,param_1,auStackY_a8 + 0xa0,0x18c279);
  if (iVar3 != 1) {
    return;
  }
  uVar4 = *(undefined4 *)(iVar2 + 8);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar4,0);
  return;
}



// void CMIGift__DestroyObj (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x188278

void CMIGift::DestroyObj(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 8),0,0);
  if (iVar1 != 1) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar2,0);
  return;
}



// bool CMIGift__IsSpecialGift (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1882a0

bool CMIGift::IsSpecialGift(int param_1)

{
  return *(int *)(param_1 + 0x10) - 3U < 2;
}



// void CMIGift__SetActive (CMIGift_o* __this, bool IsActive, const MethodInfo* method);
// RVA 0x1882b0

int CMIGift::SetActive(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(char *)(param_1 + 0x18) = (char)param_2;
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 8),0,0);
  if (iVar1 != 1) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pcRam01423e94)(iVar1,param_2);
    return iVar1;
  }
  iVar2 = func_0x00e899f0();
  iVar1 = 0;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 8),0,0);
  if ((iVar3 == 0) && (iVar1 = 0, *(char *)(iVar2 + 0x18) != '\0')) {
    iVar1 = 1;
  }
  return iVar1;
}



// bool CMIGift__GetActive (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1882e4

undefined1 CMIGift::GetActive(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 8),0,0);
  if ((iVar1 == 0) && (uVar2 = 0, *(char *)(param_1 + 0x18) != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}



// void CMIGift__SetPointId (CMIGift_o* __this, uint8_t pointId, const MethodInfo* method);
// RVA 0x188308

void CMIGift::SetPointId(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x19) = param_2;
  return;
}



// uint8_t CMIGift__GetPointId (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x18830c

undefined1 CMIGift::GetPointId(int param_1)

{
  return *(undefined1 *)(param_1 + 0x19);
}



// void CMIGift__SetHp (CMIGift_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x188310

void CMIGift::SetHp(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// int32_t CMIGift__GetHp (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x188314

undefined4 CMIGift::GetHp(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// int32_t CMIGift__GetIdByName (Il2CppObject* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x188318

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint CMIGift::GetIdByName(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 *extraout_r2;
  undefined4 uStack_30;
  
  if (cRam0141da84 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a8);
    cRam0141da84 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6ac = uVar2;
  }
  if (param_2 == 0) {
    iVar4 = func_0x00e899f0();
    if (cRam0141da88 == '\0') {
      uVar2 = func_0x00e8e7f8(0x274);
      *(undefined4 *)PTR_DAT_0127ddfc = uVar2;
      cRam0141da88 = '\x01';
    }
    puVar1 = PTR_DAT_0127ddfc;
    switch(*(undefined4 *)(iVar4 + 0x10)) {
    case 0:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(uint *)(*(int *)(iVar4 + 0x50) + 0x10);
    case 1:
      goto code_r0x0018c42a;
    case 2:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(uint *)(*(int *)(iVar4 + 0x50) + 0x18);
    case 3:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(uint *)(*(int *)(iVar4 + 0x50) + 0x1c);
    case 4:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(uint *)(*(int *)(iVar4 + 0x50) + 0x20);
    default:
      return 0;
    }
  }
  uVar2 = System.String::Remove(param_2,0,2,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6ac,param_2,0);
  UnityEngine.Debug::Log(0,uVar3,0);
  iVar4 = System.Int32::Parse((int)register0x00000054 + -0xc,uVar2,0,(int)register0x00000054 + -0x10
                             );
  if (iVar4 != 0) {
    return 0;
  }
  func_0x0051eca8(0);
  uStack_30 = 0;
  iVar4 = System.Int32::Parse(&uStack_30,extraout_r1,1,extraout_r2);
  if (iVar4 == 0) {
    *extraout_r2 = 0;
  }
  return (uint)(iVar4 != 0);
code_r0x0018c42a:
  iVar4 = *(int *)PTR_DAT_0127ddfc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  return *(uint *)(*(int *)(iVar4 + 0x50) + 0x14);
}



// int32_t CMIGift__GetScore (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1883c0

undefined4 CMIGift::GetScore(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141da88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar2;
    cRam0141da88 = '\x01';
  }
  puVar1 = PTR_DAT_0127ddfc;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    break;
  case 1:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x14);
  case 2:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x18);
  case 3:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x1c);
  case 4:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x20);
  default:
    return 0;
  }
  return *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x10);
}



