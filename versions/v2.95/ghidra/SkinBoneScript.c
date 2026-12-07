// SkinBoneScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SkinBoneScript___ctor (SkinBoneScript_o* __this, const MethodInfo* method);
// RVA 0x5f424

void SkinBoneScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c3e8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127cdac;
  }
  else {
    uVar1 = func_0x00e8f1d0(0xbb);
    *(undefined4 *)PTR_DAT_0127cdac = uVar1;
    cRam0141c3e8 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SkinBoneScript__BindBones (SkinBoneScript_o* __this, UnityEngine_SkinnedMeshRenderer_o* smr, System_Collections_Generic_List_Transform__o* bones, UnityEngine_GameObject_o* parentObj, const MethodInfo* method);
// RVA 0x5f470

void SkinBoneScript::BindBones
               (undefined4 param_1,undefined4 *param_2,int param_3,undefined *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r2;
  undefined *puVar5;
  int iVar6;
  undefined *unaff_r8;
  undefined *puVar7;
  undefined8 uVar8;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puStack_30 = param_2;
  if (cRam0141c3ec == '\0') {
    uVar2 = func_0x00e8e7f8(0xc4);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c3ec = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if ((param_2 != (undefined4 *)0x0) &&
     (puStack_3c = param_4, iVar3 = UnityEngine.SkinnedMeshRenderer::get_bones(param_2,0),
     iVar3 != 0)) {
    unaff_r8 = *(undefined **)(iVar3 + 0xc);
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb8;
    func_0x00e87108(uVar2);
    piStack_34 = (int *)func_0x00e860a0(uVar2,unaff_r8);
    puVar7 = PTR_DAT_0127c380;
    piStack_38 = piStack_34 + 4;
    param_4 = (undefined *)0x0;
    while (iVar3 = UnityEngine.SkinnedMeshRenderer::get_bones(param_2,0), iVar3 != 0) {
      if (*(int *)(iVar3 + 0xc) <= (int)param_4) {
        UnityEngine.SkinnedMeshRenderer::set_bones(param_2,piStack_34,0);
        param_4 = (undefined *)UnityEngine.Component::get_transform(param_2,0);
        if ((puStack_3c != (undefined *)0x0) &&
           (uVar2 = UnityEngine.GameObject::get_transform(puStack_3c,0), param_4 != (undefined *)0x0
           )) {
          UnityEngine.Transform::set_parent(param_4,uVar2,0);
          return;
        }
        break;
      }
      param_2 = (undefined4 *)UnityEngine.SkinnedMeshRenderer::get_bones(param_2,0);
      if (param_2 == (undefined4 *)0x0) break;
      if ((undefined *)param_2[3] <= param_4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar1 = param_2 + (int)(param_4 + 4);
      puStack_2c = param_4;
      if (*piVar1 == 0) goto LAB_0006364a;
      param_2 = (undefined4 *)0x0;
      unaff_r8 = (undefined *)UnityEngine.Object::get_name(*piVar1,0);
      puVar5 = puVar7;
      if (param_3 == 0) goto LAB_0006364e;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,param_3);
        iVar3 = (*(code *)*uStack_24)(uStack_28);
        if (iVar3 <= (int)param_2) break;
        func_0x00e97d5c(&uStack_28,0x1f,param_3);
        iVar3 = (*(code *)*uStack_24)(uStack_28,param_2);
        param_4 = puVar7;
        if (iVar3 == 0) goto LAB_00063646;
        uVar2 = UnityEngine.Object::get_name(iVar3,0);
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = System.String::op_Equality(0,unaff_r8,uVar2,0);
        if (iVar3 == 1) {
          func_0x00e97d5c(&uStack_28,0x1f,param_3);
          param_2 = (undefined4 *)(*(code *)*uStack_24)(uStack_28,param_2);
          puVar5 = puStack_2c;
          unaff_r8 = puVar7;
          if (piStack_34 == (int *)0x0) goto LAB_0006364a;
          if ((undefined *)piStack_34[3] <= puStack_2c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((param_2 != (undefined4 *)0x0) &&
             (iVar3 = func_0x00e87760(*(undefined4 *)(*piStack_34 + 0x18),*param_2), iVar3 == 0))
          goto LAB_00063652;
          piStack_38[(int)puVar5] = (int)param_2;
          break;
        }
        param_2 = (undefined4 *)((int)param_2 + 1);
      }
      param_4 = puStack_2c + 1;
      param_2 = puStack_30;
    }
LAB_00063646:
    func_0x00e899f0();
  }
LAB_0006364a:
  func_0x00e899f0();
  puVar5 = param_4;
LAB_0006364e:
  puVar7 = unaff_r8;
  func_0x00e899f0();
LAB_00063652:
  func_0x00e89c8c();
  uVar8 = func_0x00047c54();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  uStack_40 = 0x6365b;
  puStack_54 = puVar7;
  puStack_50 = puVar5;
  puStack_4c = param_2;
  iStack_48 = param_3;
  iStack_44 = (int)register0x00000054 + -8;
  if (extraout_r2 != 0) {
    func_0x00e97d5c(&uStack_5c,0x16,extraout_r2);
    (*(code *)*puStack_58)(uStack_5c,iVar3);
    if (iVar3 != 0) {
      iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
      if (0 < iVar4) {
        iVar6 = 0;
        iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
        if (0 < iVar4) {
          do {
            uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar6,0);
            TraverseBones((int)uVar8,uVar2,extraout_r2);
            iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar4);
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void SkinBoneScript__TraverseBones (SkinBoneScript_o* __this, UnityEngine_Transform_o* t, System_Collections_Generic_List_Transform__o* bones, const MethodInfo* method);
// RVA 0x5f65c

void SkinBoneScript::TraverseBones(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (param_3 != 0) {
    func_0x00e97d5c(&uStack_20,0x16,param_3);
    (*(code *)*puStack_1c)(uStack_20,param_2);
    if (param_2 != 0) {
      iVar1 = UnityEngine.Transform::get_childCount(param_2,0);
      if (0 < iVar1) {
        iVar3 = 0;
        iVar1 = UnityEngine.Transform::get_childCount(param_2,0);
        if (0 < iVar1) {
          do {
            uVar2 = UnityEngine.Transform::GetChild(param_2,iVar3,0);
            TraverseBones(param_1,uVar2,param_3);
            iVar1 = UnityEngine.Transform::get_childCount(param_2,0);
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar1);
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void SkinBoneScript__Start (SkinBoneScript_o* __this, const MethodInfo* method);
// RVA 0x5f6cc

void SkinBoneScript::Start(void)

{
  return;
}



// void SkinBoneScript__BindAvatar (SkinBoneScript_o* __this, const MethodInfo* method);
// RVA 0x5f6d0

void SkinBoneScript::BindAvatar(void)

{
  return;
}



// void SkinBoneScript__Update (SkinBoneScript_o* __this, const MethodInfo* method);
// RVA 0x5f6d4

void SkinBoneScript::Update(void)

{
  return;
}



