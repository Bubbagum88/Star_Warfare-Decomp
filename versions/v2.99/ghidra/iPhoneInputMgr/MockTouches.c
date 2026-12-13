// iPhoneInputMgr - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UITouchInner_array* iPhoneInputMgr__MockTouches (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f8c10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * iPhoneInputMgr::MockTouches(void *__this,void *method)

{
  longlong lVar1;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  bool bVar4;
  int iVar5;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  ushort uVar7;
  undefined4 *puVar8;
  int iVar9;
  int unaff_r7;
  int unaff_r8;
  bool bVar10;
  float fVar11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar12;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float fVar13;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar14;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  float fStack_3c;
  float fStack_38;
  
  if (cRam00e7253a == '\0') {
    func_0x00b9583c(0x1711);
    cRam00e7253a = '\x01';
  }
  if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e7253b == '\0') {
    func_0x00b9583c(0x1710);
    cRam00e7253b = '\x01';
  }
  iVar5 = UnityEngine.Time::get_frameCount((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar5 == *(int *)(*(int *)(_DAT_00e6521c + 0x50) + 0x14)) goto LAB_0020989c;
  iVar5 = UnityEngine.Time::get_frameCount((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(int *)(*(int *)(_DAT_00e6521c + 0x50) + 0x14) = iVar5;
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Input::GetMouseButton((void *)0x0,0,(void *)0x0);
  uVar7 = *(ushort *)(_DAT_00e6521c + 0xb1);
  if (bVar4) {
    if (((uVar7 & 0x100) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(char *)(*(int *)(_DAT_00e6521c + 0x50) + 4) == '\0') {
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar6 = _DAT_00e655f8;
      puVar8 = *(undefined4 **)(_DAT_00e6521c + 0x50);
      func_0x00b89484(_DAT_00e655f8);
      uVar6 = func_0x00bd28a4(uVar6,1);
      *puVar8 = uVar6;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x10) = 0;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Input::get_mousePosition(&fStack_3c,(void *)0x0);
      UVar3 = UnityEngine.Input::get_mousePosition(auStack_48,(void *)0x0);
      uStack_4c = 0;
      uStack_50 = 0;
      func_0x00ae916c(UVar3.x,UVar3.y,UVar3.z,&uStack_50,fStack_3c,uStack_44,0);
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x14) = uStack_50;
      *(undefined4 *)(iVar5 + 0x18) = uStack_4c;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      uStack_54 = 0;
      uStack_58 = 0;
      func_0x00ae916c(&uStack_58,0,0,0);
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x1c) = uStack_58;
      *(undefined4 *)(iVar5 + 0x20) = uStack_54;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x24) = 0;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x28) = 0;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x2c) = 0;
      *(undefined1 *)(*(int *)(_DAT_00e6521c + 0x50) + 4) = 1;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
    }
    else {
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar3 = UnityEngine.Input::get_mousePosition(&fStack_3c,(void *)0x0);
      fVar14 = fStack_3c;
      fVar12 = UVar3.y;
      fVar13 = UVar3.z;
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8(UVar3.x,fVar12,fVar13);
        fVar12 = extraout_s1;
        fVar13 = extraout_s2;
      }
      fVar11 = *(float *)(*(int *)(_DAT_00e6521c + 0x50) + 8);
      if (fVar14 == fVar11) {
        if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
          func_0x00ba83b8(fVar11,fVar12,fVar13);
        }
        UVar3 = UnityEngine.Input::get_mousePosition(&fStack_3c,(void *)0x0);
        fVar12 = UVar3.y;
        fVar13 = UVar3.z;
        if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
          func_0x00ba83b8(UVar3.x,fVar12,fVar13);
          fVar12 = extraout_s1_00;
          fVar13 = extraout_s2_00;
        }
        fVar11 = *(float *)(*(int *)(_DAT_00e6521c + 0x50) + 0xc);
        if (fStack_38 == fVar11) {
          if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0))
          {
            func_0x00ba83b8(fVar11,fVar12,fVar13);
          }
          goto LAB_00209870;
        }
      }
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8(fVar11,fVar12,fVar13);
      }
      uVar6 = _DAT_00e655f8;
      puVar8 = *(undefined4 **)(_DAT_00e6521c + 0x50);
      func_0x00b89484(_DAT_00e655f8);
      uVar6 = func_0x00bd28a4(uVar6,1);
      *puVar8 = uVar6;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x10) = 0;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Input::get_mousePosition(&fStack_3c,(void *)0x0);
      UVar3 = UnityEngine.Input::get_mousePosition(auStack_48,(void *)0x0);
      uStack_4c = 0;
      uStack_50 = 0;
      func_0x00ae916c(UVar3.x,UVar3.y,UVar3.z,&uStack_50,fStack_3c,uStack_44,0);
      fVar14 = extraout_s0;
      fVar12 = extraout_s1_01;
      fVar13 = extraout_s2_01;
      fVar11 = extraout_s3;
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        fVar14 = extraout_s0_00;
        fVar12 = extraout_s1_02;
        fVar13 = extraout_s2_02;
        fVar11 = extraout_s3_00;
      }
      *(undefined4 *)(iVar5 + 0x14) = uStack_50;
      *(undefined4 *)(iVar5 + 0x18) = uStack_4c;
      iVar9 = **(int **)(_DAT_00e6521c + 0x50);
      iVar5 = iVar9;
      if (iVar9 == 0) {
        func_0x00bbf674();
        iVar5 = **(int **)(_DAT_00e6521c + 0x50);
        bVar4 = iVar5 == 0;
        bVar10 = true;
        fVar14 = extraout_s0_01;
        fVar12 = extraout_s1_03;
        fVar13 = extraout_s2_03;
        fVar11 = extraout_s3_01;
        if (bVar4) {
          func_0x00bbf674();
          if (bVar4) {
            lVar1 = (longlong)unaff_r8 *
                    (longlong)(int)((ulonglong)((longlong)unaff_r7 * (longlong)unaff_r8) >> 0x20);
            *(short *)((ulonglong)lVar1 >> 0x20) =
                 (short)((ulonglong)lVar1 >> 0x20) -
                 (((ushort)((uint)fStack_3c >> 0x1f) | (ushort)((int)fStack_3c << 1)) +
                 (ushort)!bVar10);
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        fVar14 = extraout_s0_02;
        fVar12 = extraout_s1_04;
        fVar13 = extraout_s2_04;
        fVar11 = extraout_s3_02;
      }
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar14 = extraout_s0_03;
        fVar12 = extraout_s1_05;
        fVar13 = extraout_s2_05;
        fVar11 = extraout_s3_03;
      }
      UVar2.y = fVar12;
      UVar2.x = fVar14;
      b.y = fVar11;
      b.x = fVar13;
      UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_58,UVar2,b,(void *)0x0);
      if (*(int *)(iVar9 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4(UVar2.x,UVar2.y);
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar9 + 0x1c) = uStack_58;
      *(undefined4 *)(iVar9 + 0x20) = uStack_54;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      fVar14 = *(float *)(*(int *)(_DAT_00e6521c + 0x50) + 0x10);
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(float *)(iVar5 + 0x24) = extraout_r0 - fVar14;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x28) = 0;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x2c) = 1;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
    }
    iVar9 = *(int *)(_DAT_00e6521c + 0x50);
    uVar6 = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(iVar9 + 0xc) = uVar6;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(*(int *)(_DAT_00e6521c + 0x50) + 0x10) = extraout_r0_00;
  }
  else {
    if (((uVar7 & 0x100) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
      uVar7 = *(ushort *)(_DAT_00e6521c + 0xb1);
    }
    if (*(char *)(*(int *)(_DAT_00e6521c + 0x50) + 4) != '\0') {
      if (((uVar7 & 0x100) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar6 = _DAT_00e655f8;
      puVar8 = *(undefined4 **)(_DAT_00e6521c + 0x50);
      func_0x00b89484(_DAT_00e655f8);
      uVar6 = func_0x00bd28a4(uVar6,1);
      *puVar8 = uVar6;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x10) = 0;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Input::get_mousePosition(&fStack_3c,(void *)0x0);
      UVar3 = UnityEngine.Input::get_mousePosition(auStack_48,(void *)0x0);
      uStack_4c = 0;
      uStack_50 = 0;
      func_0x00ae916c(UVar3.x,UVar3.y,UVar3.z,&uStack_50,fStack_3c,uStack_44,0);
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x14) = uStack_50;
      *(undefined4 *)(iVar5 + 0x18) = uStack_4c;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      uStack_54 = 0;
      uStack_58 = 0;
      func_0x00ae916c(&uStack_58,0,0,0);
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x1c) = uStack_58;
      *(undefined4 *)(iVar5 + 0x20) = uStack_54;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x24) = 0;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x28) = 0;
      iVar5 = **(int **)(_DAT_00e6521c + 0x50);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)(iVar5 + 0x2c) = 3;
      *(undefined1 *)(*(int *)(_DAT_00e6521c + 0x50) + 4) = 0;
      goto LAB_0020989c;
    }
    if (((uVar7 & 0x100) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
LAB_00209870:
    uVar6 = _DAT_00e655f8;
    puVar8 = *(undefined4 **)(_DAT_00e6521c + 0x50);
    func_0x00b89484(_DAT_00e655f8);
    uVar6 = func_0x00bd28a4(uVar6,0);
    *puVar8 = uVar6;
  }
LAB_0020989c:
  if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (void *)**(undefined4 **)(_DAT_00e6521c + 0x50);
}
