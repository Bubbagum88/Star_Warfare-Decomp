// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__OnDrag (UIDragList_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x23bcc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002402ac) */
/* WARNING: Removing unreachable block (ram,0x0024046a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::OnDrag(UIDragList *__this,UnityEngine_Vector2 delta,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Transform *extraout_r1;
  void *pvVar7;
  undefined4 *puVar8;
  UnityEngine_Transform *extraout_r1_00;
  undefined4 in_r2;
  code *pcVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  UnityEngine_Vector3 UVar14;
  undefined1 auVar15 [12];
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  undefined8 uVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_260 [180];
  undefined4 uStack_1ac;
  undefined1 auStack_1a4 [24];
  undefined *puStack_18c;
  undefined *puStack_188;
  undefined1 **ppuStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  UnityEngine_Transform *pUStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *apvStack_d0 [3];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  UnityEngine_Transform UStack_b8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  piStack_6c = &iStack_110;
  piVar13 = &iStack_110;
  uVar10 = 0x141ea74;
  uVar12 = (uint)bRam0141ea74;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b86c;
  puStack_70 = &UNK_0023fec7;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar2;
    bRam0141ea74 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_b8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  if (__this->mItemList == (void *)0x0) {
LAB_0023ff78:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_9c,0x14);
    uStack_90 = 0xffffffff;
    iVar3 = (*(code *)*puStack_98)(uStack_9c);
    if ((iVar3 < 2) || (__this->dir != 1)) {
LAB_0023ff54:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (__this->mItemList == (void *)0x0) goto LAB_0023ff78;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,__this->mItemList);
    puStack_e4 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_e8 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      uStack_90 = 8;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,(void *)*puStack_e4);
      if (!bVar1) break;
      uStack_90 = 9;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,(void *)*puStack_e8);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        uStack_90 = 3;
        func_0x00e899f0();
        pUVar5 = extraout_r1;
      }
      uStack_90 = 4;
      pUStack_f0 = pUVar5;
      UVar14 = UnityEngine.Transform::get_localPosition(&UStack_b8,pUVar5);
      uStack_c0 = 0;
      uStack_c4 = 0;
      uStack_bc = 0;
      uStack_90 = 5;
      iStack_110 = 0;
      UnityEngine.Vector3::_ctor(UVar14,x,y,z,&uStack_c4);
      __this = (UIDragList *)0x6;
      uStack_90 = 6;
      iStack_110 = UStack_b8.m_UnityRuntimeReferenceData.instanceID;
      uStack_10c = uStack_c4;
      uStack_108 = uStack_c0;
      uStack_104 = uStack_bc;
      uStack_100 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar14 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar14,b,(void *)0x0);
      uStack_90 = 7;
      iStack_110 = 0;
      UnityEngine.Transform::set_localPosition(pUStack_f0,UVar14,apvStack_d0[0]);
    }
    in_r2 = 0;
    uVar10 = 1;
    uVar12 = 0xffffffff;
    pvStack_e0 = UStack_b8.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_dc = uStack_a8;
    uStack_d8 = uStack_a4;
    uStack_d4 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      goto LAB_0023ff54;
    }
  }
  uStack_90 = uVar12;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  uVar2 = func_0x00237844(in_r2);
  if (__this == (UIDragList *)0x0) {
    uStack_114 = 0x23ff9f;
    ppuStack_184 = &puStack_118;
    puStack_17c = auStack_260;
    piVar13 = (int *)auStack_260;
    __this = (UIDragList *)0x141ea78;
    uVar10 = (uint)bRam0141ea78;
    puStack_18c = PTR____gxx_personality_sj0_0127c070;
    puStack_188 = &UNK_0125b88c;
    puStack_180 = &UNK_002403db;
    uStack_1ac = uVar2;
    puStack_118 = auStack_68 + 0x60;
    __Unwind_SjLj_Register(auStack_1a4);
  }
  if (uVar10 == 0) {
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar2;
    *(undefined1 *)&__this->klass = 1;
  }
  piVar11 = piVar13 + 0x25;
  *piVar11 = 0;
  piVar13[0x26] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar13[0x27] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar13[0x28] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar13[0x21] = 0;
  piVar13[0x22] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar13[0x23] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar13[0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar13[0x30] = -1;
  bVar1 = RefreshList((UIDragList *)piVar13[0x2d],(void *)0xffffffff);
  if (bVar1) {
    iVar3 = *(int *)(piVar13[0x2d] + 0x38);
    *(int *)(piVar13[0x2d] + 0x44) = iVar3;
  }
  else {
    iVar3 = *(int *)(piVar13[0x2d] + 0x44);
  }
  if (iVar3 != 0) {
    *(int *)(piVar13[0x2d] + 0x48) = iVar3;
    *(undefined4 *)(piVar13[0x2d] + 0x44) = 0;
    piVar13[0x30] = -1;
    func_0x00e97d5c(piVar13 + 0x2b,4);
    pcVar9 = *(code **)piVar13[0x2c];
    piVar13[0x30] = -1;
    (*pcVar9)(piVar13[0x2b]);
  }
  if (*(int *)(piVar13[0x2d] + 0x48) != 0) {
    piVar13[0x30] = -1;
    func_0x00e97d5c(piVar13 + 0x2b,5);
    pcVar9 = *(code **)piVar13[0x2c];
    piVar13[0x30] = -1;
    (*pcVar9)(piVar13[0x2b]);
  }
  pvVar7 = *(void **)(piVar13[0x2d] + 0x28);
  if (pvVar7 == (void *)0x0) {
LAB_002404a2:
    piVar13[0x30] = -1;
    func_0x00e899f0();
LAB_002404ac:
    piVar13[0x30] = (int)piVar11;
    func_0x00e899f0();
    piVar13[0x30] = -1;
    func_0x00237844(in_r2);
    piVar13[0x30] = -1;
    __Unwind_SjLj_Resume();
    piVar13[0x30] = -1;
    func_0x00237844(uVar12);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar13[0x30] = -1;
  System.Collections.Generic.List<Cookie>::GetEnumerator(piVar13 + 0x1d,pvVar7);
  *piVar11 = piVar13[0x1d];
  piVar13[0x26] = piVar13[0x1e];
  piVar13[0x27] = piVar13[0x1f];
  piVar13[0x28] = piVar13[0x20];
  piVar13[9] = (int)PTR_DAT_0127f2c8;
  piVar13[0xb] = (int)PTR_DAT_0127f318;
  piVar13[10] = (int)PTR_DAT_0127f3bc;
  puVar8 = (undefined4 *)PTR_DAT_0127f2c8;
  while( true ) {
    pvVar7 = (void *)*puVar8;
    piVar13[0x30] = 4;
    bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (piVar13 + 0x25,pvVar7);
    if (!bVar1) break;
    pvVar7 = *(void **)piVar13[0xb];
    piVar13[0x30] = 5;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (piVar13 + 0x25,pvVar7);
    if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
      piVar13[0x30] = 1;
      func_0x00e899f0();
    }
    uVar2 = *(undefined4 *)piVar13[10];
    piVar13[0x30] = 2;
    func_0x00e97d9c(piVar13 + 0x29,1,uVar2);
    pcVar9 = *(code **)piVar13[0x2a];
    piVar13[0x30] = 3;
    (*pcVar9)(piVar13[0x29]);
    puVar8 = (undefined4 *)piVar13[9];
  }
  in_r2 = 0;
  piVar11 = (int *)0xffffffff;
  piVar13[0x19] = piVar13[0x25];
  piVar13[0x1a] = piVar13[0x26];
  piVar13[0x1b] = piVar13[0x27];
  piVar13[0x1c] = piVar13[0x28];
  uVar2 = *(undefined4 *)PTR_DAT_0127f368;
  piVar13[0x30] = -1;
  iVar3 = func_0x00e91990(uVar2);
  if (iVar3 == 0) goto LAB_002404ac;
  uVar2 = *(undefined4 *)PTR_DAT_0127c314;
  piVar13[0x30] = -1;
  func_0x00e97d9c(piVar13 + 0x2b,0,uVar2);
  pcVar9 = *(code **)piVar13[0x2c];
  piVar13[0x30] = -1;
  (*pcVar9)(piVar13[0x2b]);
  uVar12 = 0;
  piVar13[0x2e] = 0;
  iVar3 = *(int *)(piVar13[0x2d] + 0x4c);
  if (iVar3 < 0) goto LAB_0024047e;
  piVar13[0x30] = -1;
  iVar6 = GetIndex((UIDragList *)piVar13[0x2d],(void *)0xffffffff);
  if (*(int *)(piVar13[0x2d] + 0x10) == 1) {
    pvVar7 = *(void **)(piVar13[0x2d] + 0x30);
    if (pvVar7 == (void *)0x0) goto LAB_002404a2;
    piVar13[8] = 0;
    iVar3 = iVar3 - iVar6;
    piVar13[0x30] = -1;
    System.Collections.Generic.List<Cookie>::GetEnumerator(piVar13 + 0x21,pvVar7);
    uVar16 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    piVar13[0xb] = (int)PTR_DAT_0127f2b0;
    piVar13[10] = (int)PTR_DAT_0127f300;
    while( true ) {
      pvVar7 = *(void **)piVar13[0xb];
      piVar13[0x30] = 0xd;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (piVar13 + 0x21,pvVar7);
      if (!bVar1) break;
      pvVar7 = *(void **)piVar13[10];
      piVar13[0x30] = 0xe;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (piVar13 + 0x21,pvVar7);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        piVar13[0x30] = 6;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      piVar13[0x30] = 7;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        piVar13[0x30] = 8;
        func_0x00e899f0();
        pUVar5 = extraout_r1_00;
      }
      piVar13[0x30] = 9;
      piVar13[9] = (int)pUVar5;
      UVar14 = UnityEngine.Transform::get_localPosition
                         ((UnityEngine_Transform *)(piVar13 + 0x16),pUVar5);
      auVar15._4_8_ = UVar14._4_8_;
      auVar15._0_4_ = *(undefined4 *)(piVar13[0x2d] + 0x20);
      piVar13[0x14] = 0;
      UVar14._0_8_ = FloatVectorMult(uVar16,auVar15._0_8_,2,0x20);
      piVar13[0x13] = 0;
      piVar13[0x15] = 0;
      piVar13[0x30] = 10;
      *piVar13 = 0;
      UnityEngine.Vector3::_ctor(UVar14,x_00,y_00,z_00,piVar13 + 0x13);
      piVar13[0x30] = 0xb;
      *piVar13 = piVar13[0x18];
      piVar13[1] = piVar13[0x13];
      piVar13[2] = piVar13[0x14];
      piVar13[3] = piVar13[0x15];
      piVar13[4] = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      UVar14 = UnityEngine.Vector3::op_Addition(piVar13 + 0x10,UVar14,b_00,(void *)0x0);
      piVar13[0x30] = 0xc;
      *piVar13 = 0;
      UnityEngine.Transform::set_localPosition
                ((UnityEngine_Transform *)piVar13[9],UVar14,(void *)piVar13[0x10]);
    }
    uVar12 = piVar13[8];
    piVar11 = (int *)0xffffffff;
    piVar13[0xc] = piVar13[0x21];
    piVar13[0xd] = piVar13[0x22];
    piVar13[0xe] = piVar13[0x23];
    piVar13[0xf] = piVar13[0x24];
    uVar2 = *(undefined4 *)PTR_DAT_0127f350;
    piVar13[0x30] = -1;
    iVar3 = func_0x00e91990(uVar2);
    if (iVar3 == 0) goto LAB_002404ac;
    uVar2 = *(undefined4 *)PTR_DAT_0127c314;
    piVar13[0x30] = -1;
    func_0x00e97d9c(piVar13 + 0x2b,0,uVar2);
    pcVar9 = *(code **)piVar13[0x2c];
    piVar13[0x30] = -1;
    (*pcVar9)(piVar13[0x2b]);
  }
  *(undefined4 *)(piVar13[0x2d] + 0x44) = *(undefined4 *)(piVar13[0x2d] + 0x38);
  *(undefined4 *)(piVar13[0x2d] + 0x4c) = 0xffffffff;
LAB_0024047e:
  __Unwind_SjLj_Unregister(piVar13 + 0x2f);
  return;
}
