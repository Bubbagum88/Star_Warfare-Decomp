// ItemEffect - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// float ItemEffect__GetEffect (ItemEffect_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x189a04

float ItemEffect::GetEffect(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,param_2);
    param_1 = 0;
    if (iVar3 != 0) {
      return *(float *)(iVar3 + 0xc);
    }
  }
  iVar3 = func_0x00e899f0(param_1);
  iVar3 = *(int *)(iVar3 + 0x24);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    uVar4 = UnityEngine.Time::get_time(0,0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return *(float *)(*(int *)(iVar3 + 8) + 0xc);
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return 0.0;
      }
      uVar5 = UnityEngine.Time::get_time(0,0);
      iVar3 = *(int *)(iVar3 + 8);
      uVar4 = extraout_s0;
      if (iVar3 != 0) {
        in_d16 = CONCAT44(uVar5,uVar5);
        uVar4 = *(undefined4 *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
      if (iVar3 != 0) {
        fVar6 = *(float *)(iVar3 + 0xc);
        if ((float)uVar7 < *(float *)(iVar3 + 0xc)) {
          fVar6 = (float)uVar7;
        }
        return fVar6;
      }
      iVar3 = func_0x00e899f0(uVar5);
      if (cRam0141dc80 == '\0') {
        uVar4 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
        uVar4 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar3);
      return fVar6;
    }
    uVar7 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,
                           0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar7) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void ItemEffect___ctor (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x189ac8

int ItemEffect::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dab4 == '\0') {
    uVar1 = func_0x00e8e7f8(700);
    *(undefined4 *)PTR_DAT_0127e318 = uVar1;
    uVar1 = func_0x00e8e864(0x80000188);
    *(undefined4 *)PTR_DAT_0127e2e8 = uVar1;
    cRam0141dab4 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e318);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127e2e8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// void ItemEffect__CreateEffects (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x189b48

int ItemEffect::CreateEffects(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  int extraout_r2_00;
  undefined *puVar4;
  int iVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 uVar7;
  undefined4 extraout_s3;
  undefined8 uVar8;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar4 = (undefined *)0x141dab8;
  if (cRam0141dab8 == '\0') {
    uVar1 = func_0x00e8e7f8(699);
    *(undefined4 *)PTR_DAT_0127e1f4 = uVar1;
    cRam0141dab8 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*uStack_24)(uStack_28);
    puVar4 = PTR_DAT_0127e1f4;
    iVar5 = 0;
    while( true ) {
      iVar2 = func_0x00e919f4(*(undefined4 *)puVar4);
      System.Object::_ctor(iVar2,0);
      iVar3 = extraout_r2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 8) = iVar5;
        *(undefined4 *)(iVar2 + 0xc) = 0;
        iVar3 = *(int *)(param_1 + 8);
      }
      if (iVar2 == 0 || iVar3 == 0) break;
      func_0x00e97d5c(&uStack_28,0x16);
      iVar3 = (*(code *)*uStack_24)(uStack_28,iVar2);
      iVar5 = iVar5 + 1;
      if (9 < iVar5) {
        return iVar3;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  uStack_2c = 0x18dbeb;
  iVar5 = extraout_r2_00;
  if (iVar3 != 0) {
    iVar5 = *(int *)((int)uVar8 + 8);
  }
  iStack_38 = param_1;
  puStack_34 = puVar4;
  iStack_30 = (int)register0x00000054 + -8;
  if (iVar3 != 0 && iVar5 != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 8);
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar1);
    bVar6 = iVar5 != 0;
    uVar1 = extraout_s0;
    if (bVar6) {
      uVar1 = *(undefined4 *)(iVar3 + 0xc);
    }
    uVar7 = extraout_s2;
    if (bVar6) {
      uVar7 = *(undefined4 *)(iVar5 + 0xc);
    }
    uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,uVar7),CONCAT44(extraout_s1,uVar1),2);
    *(int *)(iVar5 + 0xc) = (int)uVar8;
    if (bVar6) {
      return iVar5;
    }
  }
  iVar5 = func_0x00e899f0();
  return *(int *)(iVar5 + 8);
}



// void ItemEffect__AddEffect (ItemEffect_o* __this, Effect_o* effect, const MethodInfo* method);
// RVA 0x189bec

int ItemEffect::AddEffect(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 extraout_s2;
  undefined4 uVar5;
  undefined4 extraout_s3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    param_3 = *(int *)(param_1 + 8);
  }
  if (param_2 != 0 && param_3 != 0) {
    uVar2 = *(undefined4 *)(param_2 + 8);
    func_0x00e97d5c(&uStack_18,0x1f);
    iVar1 = (*(code *)*puStack_14)(uStack_18,uVar2);
    bVar3 = iVar1 != 0;
    uVar2 = extraout_s0;
    if (bVar3) {
      uVar2 = *(undefined4 *)(param_2 + 0xc);
    }
    uVar5 = extraout_s2;
    if (bVar3) {
      uVar5 = *(undefined4 *)(iVar1 + 0xc);
    }
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,uVar5),CONCAT44(extraout_s1,uVar2),2);
    *(int *)(iVar1 + 0xc) = (int)uVar4;
    if (bVar3) {
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 8);
}



// System_Collections_Generic_List_Effect__o* ItemEffect__GetEffect (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x189c34

undefined4 ItemEffect::GetEffect(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// System_String_o* ItemEffect__ToString (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x189c38

undefined4 * ItemEffect::ToString(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint extraout_r1;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dabc == '\0') {
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2bd);
    *(undefined4 *)PTR_DAT_0127e1f8 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar7;
    uVar7 = func_0x00e8f1d0(0x182);
    cRam0141dabc = '\x01';
    *(undefined4 *)PTR_DAT_0127d0c8 = uVar7;
  }
  puVar3 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar3;
  }
  puVar6 = PTR_DAT_0127e1f8;
  puVar5 = PTR_DAT_0127d0c8;
  puVar4 = PTR_DAT_0127c47c;
  puVar2 = PTR_DAT_0127c378;
  puVar1 = PTR_DAT_0127c370;
  iVar11 = 0;
  puVar10 = (undefined4 *)**(undefined4 **)(iVar8 + 0x50);
  while( true ) {
    uVar7 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar7);
    piVar9 = (int *)func_0x00e860a0(uVar7,5);
    if (piVar9 == (int *)0x0) break;
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar8 == 0))
    goto LAB_0018ded6;
    piVar9[4] = (int)puVar10;
    if (*(int *)(param_1 + 8) == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
    if (iVar8 == 0) break;
    uStack_2c = *(undefined4 *)(iVar8 + 8);
    puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar6,&uStack_2c);
    if ((uint)piVar9[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar8 == 0))
    goto LAB_0018ded6;
    piVar9[5] = (int)puVar10;
    if ((uint)piVar9[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar10 = *(undefined4 **)puVar4;
    if (puVar10 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10);
      if (iVar8 != 1) goto LAB_0018ded6;
      iVar8 = *(int *)puVar4;
    }
    piVar9[6] = iVar8;
    if (*(int *)(param_1 + 8) == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
    if (iVar8 == 0) break;
    uStack_30 = *(undefined4 *)(iVar8 + 0xc);
    puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_30);
    if ((uint)piVar9[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar8 == 0))
    goto LAB_0018ded6;
    piVar9[7] = (int)puVar10;
    if ((uint)piVar9[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar10 = *(undefined4 **)puVar5;
    if (puVar10 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10);
      if (iVar8 != 1) goto LAB_0018ded6;
      iVar8 = *(int *)puVar5;
    }
    piVar9[8] = iVar8;
    iVar8 = *(int *)puVar3;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar10 = (undefined4 *)System.String::Concat(0,piVar9,0);
    iVar11 = iVar11 + 1;
    if (9 < iVar11) {
      return puVar10;
    }
  }
  func_0x00e899f0();
LAB_0018ded6:
  func_0x00e89c8c();
  func_0x001893f8();
  if (extraout_r1 < 5) {
    return (undefined4 *)(0x1dU >> (extraout_r1 & 0x1f) & 1);
  }
  return (undefined4 *)0x0;
}



// bool ItemEffect__HasSign (ItemEffect_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x189ee0

uint ItemEffect::HasSign(undefined4 param_1,uint param_2)

{
  if (param_2 < 5) {
    return 0x1dU >> (param_2 & 0x1f) & 1;
  }
  return 0;
}



// bool ItemEffect__IsPercetage (ItemEffect_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x189ef8

uint ItemEffect::IsPercetage(undefined4 param_1,int param_2)

{
  if (param_2 - 1U < 7) {
    return 0x71U >> (param_2 - 1U & 0x7f) & 1;
  }
  return 0;
}



