// ItemEffect - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// float ItemEffect__GetEffect (ItemEffect_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x189a04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ItemEffect::GetEffect(ItemEffect *__this,int sType,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar4;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->effects != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,sType);
    __this = (ItemEffect *)0x0;
    if (iVar3 != 0) {
      return extraout_s0;
    }
  }
  iVar3 = func_0x00e899f0(__this);
  iVar3 = *(int *)(iVar3 + 0x24);
  fVar5 = extraout_s0_00;
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    fVar5 = extraout_s0_01;
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return extraout_s0_02;
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return extraout_s0_03;
      }
      fVar5 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar5 = *(float *)(iVar3 + 8);
      }
      uVar6 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar5),2,0x20);
      if (iVar3 != 0) {
        return (float)uVar6;
      }
      iVar3 = func_0x00e899f0();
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
      fVar5 = (float)(*pcRam014249f4)(iVar3);
      return fVar5;
    }
    uVar6 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    fVar5 = (float)uVar6;
    if (*(float *)(iVar3 + 0xc) < fVar5) {
      return fVar5;
    }
  }
  return fVar5;
}



// void ItemEffect___ctor (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x189ac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemEffect::_ctor(ItemEffect *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141dab4 == '\0') {
    uVar1 = func_0x00e8e7f8(700);
    *(undefined4 *)PTR_DAT_0127e318 = uVar1;
    uVar1 = func_0x00e8e864(0x80000188);
    method = PTR_DAT_0127e2e8;
    *(undefined4 *)PTR_DAT_0127e2e8 = uVar1;
    cRam0141dab4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e318,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2e8);
  __this->effects = __this_00;
  return;
}



// void ItemEffect__CreateEffects (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x189b48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemEffect::CreateEffects(ItemEffect *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  int iVar2;
  int extraout_r1;
  void *extraout_r2;
  void *pvVar3;
  int extraout_r2_00;
  undefined *puVar4;
  int iVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s2;
  undefined4 uVar8;
  undefined4 extraout_s3;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  ItemEffect *pIStack_38;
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
  if (__this->effects != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*uStack_24)(uStack_28);
    puVar4 = PTR_DAT_0127e1f4;
    iVar5 = 0;
    while( true ) {
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
      System.Object::_ctor(__this_00,(void *)0x0);
      pvVar3 = extraout_r2;
      if (__this_00 != (void *)0x0) {
        *(int *)((int)__this_00 + 8) = iVar5;
        *(undefined4 *)((int)__this_00 + 0xc) = 0;
        pvVar3 = __this->effects;
      }
      if (__this_00 == (void *)0x0 || pvVar3 == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*uStack_24)(uStack_28,__this_00);
      iVar5 = iVar5 + 1;
      if (9 < iVar5) {
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x18dbeb;
  iVar5 = extraout_r2_00;
  if (extraout_r1 != 0) {
    iVar5 = *(int *)(iVar2 + 8);
  }
  uVar1 = extraout_s0;
  pIStack_38 = __this;
  puStack_34 = puVar4;
  iStack_30 = (int)register0x00000054 + -8;
  if (extraout_r1 != 0 && iVar5 != 0) {
    uVar1 = *(undefined4 *)(extraout_r1 + 8);
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar1);
    bVar6 = iVar5 != 0;
    uVar1 = extraout_s0_00;
    if (bVar6) {
      uVar1 = *(undefined4 *)(extraout_r1 + 0xc);
    }
    uVar8 = extraout_s2;
    if (bVar6) {
      uVar8 = *(undefined4 *)(iVar5 + 0xc);
    }
    uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,uVar8),CONCAT44(extraout_s1,uVar1),2);
    uVar1 = (undefined4)uVar7;
    *(undefined4 *)(iVar5 + 0xc) = uVar1;
    if (bVar6) {
      return;
    }
  }
  func_0x00e899f0(uVar1);
  return;
}



// void ItemEffect__AddEffect (ItemEffect_o* __this, Effect_o* effect, const MethodInfo* method);
// RVA 0x189bec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemEffect::AddEffect(ItemEffect *__this,Effect *effect,void *method)

{
  int iVar1;
  bool bVar2;
  float extraout_s0;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 extraout_s2;
  undefined4 uVar5;
  undefined4 extraout_s3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (effect != (Effect *)0x0) {
    method = __this->effects;
  }
  if (effect != (Effect *)0x0 && method != (void *)0x0) {
    iVar1 = effect->effectType;
    func_0x00e97d5c(&uStack_18,0x1f);
    iVar1 = (*(code *)*puStack_14)(uStack_18,iVar1);
    bVar2 = iVar1 != 0;
    fVar3 = extraout_s0;
    if (bVar2) {
      fVar3 = effect->data;
    }
    uVar5 = extraout_s2;
    if (bVar2) {
      uVar5 = *(undefined4 *)(iVar1 + 0xc);
    }
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,uVar5),CONCAT44(extraout_s1,fVar3),2);
    *(int *)(iVar1 + 0xc) = (int)uVar4;
    if (bVar2) {
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// System_Collections_Generic_List_Effect__o* ItemEffect__GetEffect (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x189c34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ItemEffect::GetEffect(ItemEffect *__this,void *method)

{
  return __this->effects;
}



// System_String_o* ItemEffect__ToString (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x189c38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ItemEffect::ToString(ItemEffect *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *args;
  undefined4 *puVar9;
  uint extraout_r1;
  System_String *pSVar10;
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
  pSVar10 = (System_String *)**(undefined4 **)(iVar8 + 0x50);
  while( true ) {
    uVar7 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar7);
    args = (int *)func_0x00e860a0(uVar7,5);
    if (args == (int *)0x0) break;
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pSVar10 != (System_String *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar10->klass), iVar8 == 0))
    goto LAB_0018ded6;
    args[4] = (int)pSVar10;
    if (__this->effects == (void *)0x0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
    if (iVar8 == 0) break;
    uStack_2c = *(undefined4 *)(iVar8 + 8);
    puVar9 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar6,&uStack_2c);
    if ((uint)args[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9), iVar8 == 0))
    goto LAB_0018ded6;
    args[5] = (int)puVar9;
    if ((uint)args[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = *(undefined4 **)puVar4;
    if (puVar9 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9);
      if (iVar8 != 1) goto LAB_0018ded6;
      iVar8 = *(int *)puVar4;
    }
    args[6] = iVar8;
    if (__this->effects == (void *)0x0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
    if (iVar8 == 0) break;
    uStack_30 = *(undefined4 *)(iVar8 + 0xc);
    puVar9 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_30);
    if ((uint)args[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9), iVar8 == 0))
    goto LAB_0018ded6;
    args[7] = (int)puVar9;
    if ((uint)args[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = *(undefined4 **)puVar5;
    if (puVar9 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9);
      if (iVar8 != 1) goto LAB_0018ded6;
      iVar8 = *(int *)puVar5;
    }
    args[8] = iVar8;
    iVar8 = *(int *)puVar3;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat((void *)0x0,args,(void *)0x0);
    iVar11 = iVar11 + 1;
    if (9 < iVar11) {
      return pSVar10;
    }
  }
  func_0x00e899f0();
LAB_0018ded6:
  func_0x00e89c8c();
  func_0x001893f8();
  if (extraout_r1 < 5) {
    return (System_String *)(0x1dU >> (extraout_r1 & 0x1f) & 1);
  }
  return (System_String *)0x0;
}



// bool ItemEffect__HasSign (ItemEffect_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x189ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ItemEffect::HasSign(ItemEffect *__this,int type,void *method)

{
  if ((uint)type < 5) {
    return (bool)((byte)(0x1d >> (type & 0x1fU)) & 1);
  }
  return false;
}



// bool ItemEffect__IsPercetage (ItemEffect_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x189ef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ItemEffect::IsPercetage(ItemEffect *__this,int type,void *method)

{
  if (type - 1U < 7) {
    return (bool)((byte)(0x71 >> (type - 1U & 0x7f)) & 1);
  }
  return false;
}



