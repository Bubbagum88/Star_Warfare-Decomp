// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__Update (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23bfa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002402ac) */
/* WARNING: Removing unreachable block (ram,0x0024046a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Update(UIDragList *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *extraout_r1;
  CalculatePositionState *pCVar7;
  void **ppvVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  UnityEngine_Vector3 UVar9;
  undefined1 auVar10 [12];
  float x;
  undefined4 extraout_s3;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar11;
  UnityEngine_Vector3 b;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_130;
  UnityEngine_Transform *pUStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  void *apvStack_110 [3];
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UIDragList *pUStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  void **ppvStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ea78;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&iStack_150;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b88c;
  puStack_70 = &UNK_002403db;
  pUStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar3;
    cRam0141ea78 = '\x01';
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar8 = &pvStack_bc;
  pvStack_bc = (void *)0x0;
  uStack_cc = 0;
  ppvStack_90 = (void **)0xffffffff;
  uStack_b8 = uStack_c8;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_c0;
  bVar2 = RefreshList(pUStack_9c,(void *)0xffffffff);
  if (bVar2) {
    pCVar7 = pUStack_9c->mCalculatePositionState;
    pUStack_9c->mNextState = (UIDragListState *)pCVar7;
  }
  else {
    pCVar7 = (CalculatePositionState *)pUStack_9c->mNextState;
  }
  if (pCVar7 != (CalculatePositionState *)0x0) {
    pUStack_9c->mCurState = (UIDragListState *)pCVar7;
    pUStack_9c->mNextState = (UIDragListState *)0x0;
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    ppvStack_90 = (void **)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  if (pUStack_9c->mCurState != (UIDragListState *)0x0) {
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_a4,5);
    ppvStack_90 = (void **)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  if (pUStack_9c->mPluginList == (void *)0x0) {
LAB_002404a2:
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e899f0();
LAB_002404ac:
    ppvStack_90 = ppvVar8;
    func_0x00e899f0();
    ppvStack_90 = (void **)0xffffffff;
    func_0x00237844(unaff_r8);
    ppvStack_90 = (void **)0xffffffff;
    __Unwind_SjLj_Resume();
    ppvStack_90 = (void **)0xffffffff;
    func_0x00237844(unaff_r6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ppvStack_90 = (void **)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_dc,pUStack_9c->mPluginList);
  pvStack_bc = pvStack_dc;
  uStack_b8 = uStack_d8;
  uStack_b4 = uStack_d4;
  uStack_b0 = uStack_d0;
  pUStack_12c = (UnityEngine_Transform *)PTR_DAT_0127f2c8;
  puStack_124 = (undefined4 *)PTR_DAT_0127f318;
  puStack_128 = (undefined4 *)PTR_DAT_0127f3bc;
  while( true ) {
    ppvStack_90 = (void **)0x4;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&pvStack_bc,pUStack_12c->klass);
    if (!bVar2) break;
    ppvStack_90 = (void **)0x5;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&pvStack_bc,(void *)*puStack_124);
    if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
      ppvStack_90 = (void **)0x1;
      func_0x00e899f0();
    }
    ppvStack_90 = (void **)0x2;
    func_0x00e97d9c(&uStack_ac,1,*puStack_128);
    ppvStack_90 = (void **)0x3;
    (*(code *)*puStack_a8)(uStack_ac);
  }
  unaff_r8 = 0;
  ppvVar8 = (void **)0xffffffff;
  UStack_f8.m_UnityRuntimeReferenceData.cachedPtr = pvStack_bc;
  uStack_e8 = uStack_b8;
  uStack_e4 = uStack_b4;
  uStack_e0 = uStack_b0;
  ppvStack_90 = (void **)0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f368);
  if (iVar5 == 0) goto LAB_002404ac;
  ppvStack_90 = (void **)0xffffffff;
  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
  ppvStack_90 = (void **)0xffffffff;
  (*(code *)*puStack_a0)(uStack_a4);
  unaff_r6 = 0;
  iVar5 = pUStack_9c->mNextIndex;
  uStack_98 = unaff_r6;
  if (iVar5 < 0) goto LAB_0024047e;
  ppvStack_90 = (void **)0xffffffff;
  iVar6 = GetIndex(pUStack_9c,(void *)0xffffffff);
  if (pUStack_9c->dir == 1) {
    if (pUStack_9c->mItemList == (void *)0x0) goto LAB_002404a2;
    uStack_130 = 0;
    iVar5 = iVar5 - iVar6;
    ppvStack_90 = (void **)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,pUStack_9c->mItemList);
    uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    puStack_124 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_128 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      ppvStack_90 = (void **)0xd;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_cc,(void *)*puStack_124);
      unaff_r6 = uStack_130;
      if (!bVar2) break;
      ppvStack_90 = (void **)0xe;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_cc,(void *)*puStack_128);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        ppvStack_90 = (void **)0x6;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      ppvStack_90 = (void **)0x7;
      method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        ppvStack_90 = (void **)0x8;
        func_0x00e899f0();
        method_00 = extraout_r1;
      }
      ppvStack_90 = (void **)0x9;
      pUStack_12c = method_00;
      UVar9 = UnityEngine.Transform::get_localPosition(&UStack_f8,method_00);
      auVar10._4_8_ = UVar9._4_8_;
      auVar10._0_4_ = pUStack_9c->itemHeight;
      uStack_100 = 0;
      UVar9._0_8_ = FloatVectorMult(uVar11,auVar10._0_8_,2,0x20);
      uStack_104 = 0;
      uStack_fc = 0;
      ppvStack_90 = (void **)0xa;
      iStack_150 = 0;
      UnityEngine.Vector3::_ctor(UVar9,x,y,z,&uStack_104);
      ppvStack_90 = (void **)0xb;
      iStack_150 = UStack_f8.m_UnityRuntimeReferenceData.instanceID;
      uStack_14c = uStack_104;
      uStack_148 = uStack_100;
      uStack_144 = uStack_fc;
      uStack_140 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar9 = UnityEngine.Vector3::op_Addition(apvStack_110,UVar9,b,(void *)0x0);
      ppvStack_90 = (void **)0xc;
      iStack_150 = 0;
      UnityEngine.Transform::set_localPosition(pUStack_12c,UVar9,apvStack_110[0]);
    }
    ppvVar8 = (void **)0xffffffff;
    uStack_120 = uStack_cc;
    uStack_11c = uStack_c8;
    uStack_118 = uStack_c4;
    uStack_114 = uStack_c0;
    ppvStack_90 = (void **)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar5 == 0) goto LAB_002404ac;
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    ppvStack_90 = (void **)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  pUStack_9c->mNextState = (UIDragListState *)pUStack_9c->mCalculatePositionState;
  pUStack_9c->mNextIndex = -1;
LAB_0024047e:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
