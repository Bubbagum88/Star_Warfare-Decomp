// Anim - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Anim___ctor (Anim_o* __this, const MethodInfo* method);
// RVA 0xfee94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Anim::_ctor(Anim *__this,void *method)

{
  return;
}



// void Anim__Load (Anim_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xfee9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Anim::Load(Anim *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r2;
  undefined4 extraout_r3;
  uint extraout_s0;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  void *pvStack_c8;
  int *piStack_c4;
  int iStack_c0;
  System_IO_BinaryReader *pSStack_bc;
  Anim *pAStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ced0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259ab4;
  puStack_70 = &UNK_0010330d;
  pSStack_bc = br;
  pAStack_b8 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    cRam0141ced0 = '\x01';
  }
  iStack_c0 = *(int *)PTR_DAT_0127d7c0;
  uStack_90 = 1;
  func_0x00e87108();
  uStack_90 = 2;
  pvVar4 = (void *)func_0x00e860a0(iStack_c0,1);
  puVar1 = PTR_DAT_0127d8e4;
  pAStack_b8->sData = pvVar4;
  iStack_c0 = *(int *)puVar1;
  uStack_90 = 3;
  func_0x00e87108();
  uStack_90 = 4;
  pvVar4 = (void *)func_0x00e860a0(iStack_c0,1);
  while( true ) {
    pAStack_b8->pos = pvVar4;
    if (pSStack_bc == (System_IO_BinaryReader *)0x0) {
      uStack_90 = 0x34;
      func_0x00e899f0();
      pAStack_b8 = (Anim *)uStack_8c;
      uStack_90 = 0x35;
      ___cxa_end_catch();
      uStack_90 = 0xffffffff;
      iVar7 = __Unwind_SjLj_Resume(pAStack_b8);
      *(undefined4 *)(iVar7 + 8) = 0;
      return;
    }
    uStack_90 = 6;
    func_0x00e97d5c(&uStack_b4,0x12);
    uStack_90 = 7;
    iStack_c0 = (*(code *)*puStack_b0)(uStack_b4);
    piVar5 = pAStack_b8->sData;
    if (piVar5 == (int *)0x0) {
      uStack_90 = 8;
      piVar5 = (int *)func_0x00e899f0();
    }
    piStack_c4 = piVar5;
    if (piVar5[3] == 0) {
      uStack_90 = 9;
      func_0x00e89b48();
      uStack_90 = 10;
      func_0x00e89944();
    }
    puStack_cc = (undefined4 *)PTR_DAT_0127d7c4;
    pvStack_c8 = *(void **)PTR_DAT_0127d7c4;
    uStack_90 = 0xb;
    func_0x00e87108();
    uStack_90 = 0xc;
    puVar6 = (undefined4 *)func_0x00e860a0(pvStack_c8,iStack_c0);
    if (puVar6 != (undefined4 *)0x0) {
      uStack_90 = 0xd;
      iVar7 = func_0x00e87760(*(undefined4 *)(*piStack_c4 + 0x18),*puVar6);
      if (iVar7 == 0) {
        uStack_90 = 0xe;
        func_0x00e89c8c();
        uStack_90 = 0xf;
        func_0x000eea40();
      }
    }
    pvStack_c8 = (void *)*puStack_cc;
    uStack_90 = 0x10;
    func_0x00e87108();
    uStack_90 = 0x11;
    iVar7 = func_0x00e860a0(pvStack_c8,iStack_c0);
    piStack_c4[4] = iVar7;
    piVar5 = pAStack_b8->pos;
    if (piVar5 == (int *)0x0) {
      uStack_90 = 0x12;
      piVar5 = (int *)func_0x00e899f0();
    }
    piStack_c4 = piVar5;
    if (piVar5[3] == 0) {
      uStack_90 = 0x13;
      func_0x00e89b48();
      uStack_90 = 0x14;
      func_0x00e89944();
    }
    puStack_cc = (undefined4 *)PTR_DAT_0127cd18;
    pvStack_c8 = *(void **)PTR_DAT_0127cd18;
    uStack_90 = 0x15;
    func_0x00e87108();
    uStack_90 = 0x16;
    puVar6 = (undefined4 *)func_0x00e860a0(pvStack_c8,iStack_c0);
    if (puVar6 != (undefined4 *)0x0) {
      uStack_90 = 0x17;
      iVar7 = func_0x00e87760(*(undefined4 *)(*piStack_c4 + 0x18),*puVar6);
      if (iVar7 == 0) {
        uStack_90 = 0x18;
        func_0x00e89c8c();
        uStack_90 = 0x19;
        func_0x000eea40();
      }
    }
    pvStack_c8 = (void *)*puStack_cc;
    uStack_90 = 0x1a;
    func_0x00e87108();
    uStack_90 = 0x1b;
    iVar7 = func_0x00e860a0(pvStack_c8,iStack_c0);
    uVar9 = (ulonglong)extraout_s0;
    piStack_c4[4] = iVar7;
    if (iStack_c0 < 1) break;
    piVar5 = (int *)0x0;
    puStack_cc = (undefined4 *)0x10;
    while( true ) {
      pvVar4 = pAStack_b8->sData;
      if (pvVar4 == (void *)0x0) break;
      pvStack_c8 = pvVar4;
      piStack_c4 = piVar5;
      if (*(int *)((int)pvVar4 + 0xc) == 0) {
        uStack_90 = 0x1c;
        func_0x00e89b48();
        uStack_90 = 0x1d;
        func_0x00e89944();
      }
      uStack_90 = 0x1e;
      func_0x00e97d5c(&uStack_ac,0x12,pSStack_bc);
      uStack_90 = 0x1f;
      uVar3 = (*(code *)*puStack_a8)(uStack_ac);
      iVar7 = *(int *)((int)pvStack_c8 + 0x10);
      if (iVar7 == 0) {
        uStack_90 = 0x20;
        iVar7 = func_0x00e899f0();
        uVar3 = extraout_r3;
      }
      if (*(int **)(iVar7 + 0xc) <= piStack_c4) {
        uStack_90 = 0x21;
        uStack_d0 = uVar3;
        func_0x00e89b48();
        uStack_90 = 0x22;
        func_0x00e89944();
        iVar7 = *(int *)((int)pvStack_c8 + 0x10);
        uVar3 = uStack_d0;
      }
      *(short *)(iVar7 + (int)piStack_c4 * 2 + 0x10) = (short)uVar3;
      pvVar4 = pAStack_b8->pos;
      if (pvVar4 == (void *)0x0) {
        uStack_90 = 0x23;
        func_0x00e899f0();
        piStack_c4 = extraout_r1;
        pvVar4 = extraout_r2;
      }
      pvStack_c8 = pvVar4;
      if (*(int *)((int)pvVar4 + 0xc) == 0) {
        uStack_90 = 0x24;
        func_0x00e89b48();
        uStack_90 = 0x25;
        func_0x00e89944();
      }
      iVar7 = *(int *)((int)pvStack_c8 + 0x10);
      if (iVar7 == 0) {
        uStack_90 = 0x26;
        iVar7 = func_0x00e899f0();
      }
      if (*(int **)(iVar7 + 0xc) <= piStack_c4) {
        uStack_90 = 0x27;
        func_0x00e89b48();
        uStack_90 = 0x28;
        func_0x00e89944();
      }
      uStack_90 = 0x29;
      func_0x00e97d5c(&uStack_a4,0x12,pSStack_bc);
      uStack_90 = 0x2a;
      uVar3 = (*(code *)*puStack_a0)(uStack_a4);
      uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      *(int *)((int)puStack_cc + *(int *)((int)pvStack_c8 + 0x10)) = (int)uVar8;
      pvVar4 = pAStack_b8->pos;
      if (pvVar4 == (void *)0x0) {
        uStack_90 = 0x2b;
        func_0x00e899f0();
        pvVar4 = extraout_r1_00;
      }
      pvStack_c8 = pvVar4;
      if (*(int *)((int)pvVar4 + 0xc) == 0) {
        uStack_90 = 0x2c;
        func_0x00e89b48();
        uStack_90 = 0x2d;
        func_0x00e89944();
      }
      iVar7 = *(int *)((int)pvStack_c8 + 0x10);
      if (iVar7 == 0) {
        uStack_90 = 0x2e;
        iVar7 = func_0x00e899f0();
      }
      if (*(int **)(iVar7 + 0xc) <= piStack_c4) {
        uStack_90 = 0x2f;
        func_0x00e89b48();
        uStack_90 = 0x30;
        func_0x00e89944();
      }
      uStack_90 = 0x31;
      func_0x00e97d5c(&uStack_9c,0x12,pSStack_bc);
      uStack_90 = 0x32;
      uVar3 = (*(code *)*puStack_98)(uStack_9c);
      uVar9 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      puVar6 = puStack_cc + 2;
      *(int *)((int)puStack_cc + *(int *)((int)pvStack_c8 + 0x10) + 4) = (int)uVar9;
      piVar5 = (int *)((int)piStack_c4 + 1);
      puStack_cc = puVar6;
      if (iStack_c0 <= (int)piVar5) goto LAB_001033b0;
    }
    uStack_90 = 0x33;
    pvVar4 = (void *)func_0x00e899f0((int)uVar9);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Anim__Free (Anim_o* __this, const MethodInfo* method);
// RVA 0xff3ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Anim::Free(Anim *__this,void *method)

{
  __this->sData = (void *)0x0;
  return;
}



// int32_t Anim__GetIndex (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xff3f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetIndex(Anim *__this,int aIndex,int fIndex,void *method)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint extraout_r2;
  uint extraout_r3;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = __this->sData;
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      aIndex = extraout_r1;
    }
    iVar1 = *(int *)((int)pvVar3 + 0x10);
    __this = (Anim *)0x0;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= (uint)fIndex) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)((int)pvVar3 + 0x10);
      }
      return (uint)(*(ushort *)(iVar1 + fIndex * 2 + 0x10) >> 4);
    }
  }
  iVar1 = func_0x00e899f0(__this,aIndex);
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(iVar1 + 0x10);
      }
      return *(ushort *)(iVar2 + extraout_r2 * 2 + 0x10) & 0xf;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = *(int *)((int)((ulonglong)uVar4 >> 0x20) + 0xc);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= extraout_r3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(iVar1 + 0x10);
      }
      iVar2 = iVar2 + extraout_r3 * 8;
      iVar1 = *(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x14);
      *(int *)uVar4 = iVar1;
      ((int *)uVar4)[1] = iVar2;
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      return *(int *)(*(int *)(iVar1 + 0x10) + 0xc);
    }
  }
  iVar1 = func_0x00e899f0();
  return iVar1;
}



// int32_t Anim__GetFreq (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xff42c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetFreq(Anim *__this,int aIndex,int fIndex,void *method)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint extraout_r3;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = __this->sData;
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      aIndex = extraout_r1;
    }
    iVar1 = *(int *)((int)pvVar3 + 0x10);
    __this = (Anim *)0x0;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= (uint)fIndex) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)((int)pvVar3 + 0x10);
      }
      return *(ushort *)(iVar1 + fIndex * 2 + 0x10) & 0xf;
    }
  }
  uVar4 = func_0x00e899f0(__this,aIndex);
  iVar1 = *(int *)((int)((ulonglong)uVar4 >> 0x20) + 0xc);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= extraout_r3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(iVar1 + 0x10);
      }
      iVar2 = iVar2 + extraout_r3 * 8;
      iVar1 = *(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x14);
      *(int *)uVar4 = iVar1;
      ((int *)uVar4)[1] = iVar2;
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      return *(int *)(*(int *)(iVar1 + 0x10) + 0xc);
    }
  }
  iVar1 = func_0x00e899f0();
  return iVar1;
}



// UnityEngine_Vector2_o Anim__GetPosition (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xff468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Anim::GetPosition(Anim *__this,int aIndex,int fIndex,void *method)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  float extraout_s0;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  UnityEngine_Vector2 UVar4;
  float extraout_s1_02;
  float extraout_s1_03;
  UnityEngine_Vector2 UVar5;
  
  iVar3 = *(int *)(aIndex + 0xc);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      in_d0.x = (float)func_0x00e89944();
      in_d0.y = extraout_s1;
    }
    iVar1 = *(int *)(iVar3 + 0x10);
    if (iVar1 != 0) {
      if (*(void **)(iVar1 + 0xc) <= method) {
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_00;
        iVar1 = *(int *)(iVar3 + 0x10);
      }
      iVar1 = iVar1 + (int)method * 8;
      pvVar2 = *(void **)(iVar1 + 0x14);
      __this->klass = *(void **)(iVar1 + 0x10);
      __this->monitor = pvVar2;
      return in_d0;
    }
  }
  iVar3 = func_0x00e899f0();
  UVar4.y = extraout_s1_01;
  UVar4.x = extraout_s0;
  iVar1 = *(int *)(iVar3 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      UVar4.x = (float)func_0x00e89944();
      UVar4.y = extraout_s1_02;
    }
    iVar3 = 0;
    if (*(int *)(iVar1 + 0x10) != 0) {
      return UVar4;
    }
  }
  UVar5.x = (float)func_0x00e899f0(iVar3);
  UVar5.y = extraout_s1_03;
  return UVar5;
}



// int32_t Anim__GetLength (Anim_o* __this, int32_t aIndex, const MethodInfo* method);
// RVA 0xff4a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetLength(Anim *__this,int aIndex,void *method)

{
  int iVar1;
  int extraout_r1;
  void *pvVar2;
  
  pvVar2 = __this->sData;
  if (pvVar2 != (void *)0x0) {
    if (*(int *)((int)pvVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      aIndex = extraout_r1;
    }
    __this = (Anim *)0x0;
    if (*(int *)((int)pvVar2 + 0x10) != 0) {
      return *(int *)(*(int *)((int)pvVar2 + 0x10) + 0xc);
    }
  }
  iVar1 = func_0x00e899f0(__this,aIndex);
  return iVar1;
}



