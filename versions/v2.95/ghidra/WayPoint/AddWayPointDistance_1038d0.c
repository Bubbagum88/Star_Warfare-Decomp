// WayPoint - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WayPoint__AddWayPointDistance (WayPoint_o* __this, WayPoint_o* targetPoint, const MethodInfo* method);
// RVA 0x1038d0

/* WARNING: Removing unreachable block (ram,0x00107b6c) */
/* WARNING: Removing unreachable block (ram,0x00107b7a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::AddWayPointDistance(WayPoint *__this,WayPoint *targetPoint,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  WayPoint *pWVar7;
  WayPoint *pWVar8;
  int iVar9;
  undefined4 extraout_r0;
  void *extraout_r1;
  void *pvVar10;
  UnityEngine_GUILayoutEntry *method_00;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  void *extraout_r2;
  int extraout_r2_00;
  float fVar11;
  code *unaff_r6;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined1 auVar12 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined8 uVar13;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  int iStack_160;
  code *pcStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  UnityEngine_GameObject *pUStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined *puStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  UnityEngine_GUILayoutEntry *pUStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [24];
  longlong lStack_ec;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  WayPoint *pWStack_ac;
  WayPoint *pWStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  WayPoint *pWStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141cf54;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pvStack_150;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259d94;
  puStack_70 = &UNK_00107d83;
  pWStack_ac = __this;
  pWStack_a8 = targetPoint;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar5;
    cRam0141cf54 = '\x01';
  }
  uStack_dc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_d4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  if (pWStack_ac->distances != (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_b4,0x13);
    uStack_90 = 0xffffffff;
    iVar6 = (*(code *)*puStack_b0)(uStack_b4,pWStack_a8);
    puVar2 = PTR_DAT_0127d7d4;
    if (iVar6 != 0) {
LAB_00107ddc:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    uStack_90 = 0xffffffff;
    pvStack_a4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
    unaff_r6 = (code *)PTR_DAT_0127d7d0;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(pvStack_a4,*(void **)PTR_DAT_0127d7d0);
    uStack_90 = 0xffffffff;
    pvStack_a0 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(pvStack_a0,*(void **)unaff_r6);
    pvVar10 = pvStack_a4;
    pWStack_ac-><HelpDistance>k__BackingField = 0.0;
    if (pvStack_a4 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_b4,0x16,pvStack_a4);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4,pWStack_ac);
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_b4,0x1f,pvVar10);
      uStack_90 = 0xffffffff;
      pWVar7 = (WayPoint *)(*(code *)*puStack_b0)(uStack_b4,0);
      puStack_124 = PTR_DAT_0127cb80;
      puStack_11c = (undefined4 *)PTR_DAT_0127cad8;
      puStack_120 = (undefined4 *)PTR_DAT_0127caec;
      puStack_12c = (undefined4 *)PTR_DAT_0127cb00;
      puStack_130 = (undefined4 *)PTR_DAT_0127c314;
      uVar5 = 0;
      while( true ) {
        unaff_r6 = (code *)&uStack_b4;
        uStack_98 = 0;
        uStack_90 = 0xffffffff;
        uStack_128 = uVar5;
        func_0x00e97d5c(unaff_r6,0x14,pvStack_a4);
        uStack_90 = 0xffffffff;
        pWVar8 = (WayPoint *)(*(code *)*puStack_b0)(uStack_b4);
        fVar11 = extraout_s0;
        if ((int)pWVar8 < 1) break;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x1f,pvStack_a4);
        uStack_90 = 0xffffffff;
        pWStack_9c = (WayPoint *)(*(code *)*puStack_b0)(uStack_b4,0);
        iVar6 = 1;
        while( true ) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(unaff_r6,0x14,pvStack_a4);
          uStack_90 = 0xffffffff;
          iVar9 = (*(code *)*puStack_b0)(uStack_b4);
          pvVar10 = pvStack_a0;
          if (iVar9 <= iVar6) break;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(unaff_r6,0x1f,pvStack_a4);
          uStack_90 = 0xffffffff;
          uVar13 = (*(code *)*puStack_b0)(uStack_b4,iVar6);
          iVar9 = (int)uVar13;
          pWVar7 = (WayPoint *)((ulonglong)uVar13 >> 0x20);
          if (iVar9 != 0) {
            pWVar7 = pWStack_9c;
          }
          if (iVar9 == 0 || pWVar7 == (WayPoint *)0x0) goto LAB_00107df8;
          if (*(float *)(iVar9 + 0x14) < pWStack_9c-><HelpDistance>k__BackingField) {
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(unaff_r6,0x1f,pvStack_a4);
            uStack_90 = 0xffffffff;
            pWStack_9c = (WayPoint *)(*(code *)*puStack_b0)(uStack_b4,iVar6);
          }
          iVar6 = iVar6 + 1;
        }
        if (pWStack_9c == pWStack_a8) {
          pvVar10 = extraout_r2;
          if (pWStack_a8 != (WayPoint *)0x0) {
            pvVar10 = pWStack_ac->distances;
          }
          if (pWStack_a8 == (WayPoint *)0x0 || pvVar10 == (void *)0x0) goto LAB_00107df8;
          fVar11 = pWStack_a8-><HelpDistance>k__BackingField;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_b4,0x12);
          unaff_r6 = (code *)*puStack_b0;
          uStack_90 = 0xffffffff;
          pWVar8 = (WayPoint *)(*unaff_r6)(uStack_b4,pWStack_a8,fVar11);
          pWVar7 = pWStack_a8;
          fVar11 = extraout_s0_00;
          break;
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x1a,pvStack_a4);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4,pWStack_9c);
        if (pvVar10 == (void *)0x0) goto LAB_00107df8;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x16,pvStack_a0);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4,pWStack_9c);
        pvVar10 = extraout_r1;
        if (pWStack_9c != (WayPoint *)0x0) {
          pvVar10 = pWStack_9c->adjacentWayPoints;
        }
        if (pWStack_9c == (WayPoint *)0x0 || pvVar10 == (void *)0x0) goto LAB_00107df8;
        uStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_ec,pvVar10);
        uStack_dc = lStack_ec;
        uStack_d4 = uStack_e4;
        while( true ) {
          uStack_90 = 0xb;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_dc,(void *)*puStack_11c);
          uVar5 = uStack_128;
          if (!bVar4) break;
          uStack_90 = 0xc;
          pUStack_118 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_dc,(void *)*puStack_120);
          uStack_90 = 1;
          func_0x00e97d5c(&uStack_cc,0x18,pvStack_a4);
          uStack_90 = 2;
          iVar6 = (*(code *)*puStack_c8)(uStack_cc,pUStack_118);
          if (iVar6 == 0) {
            uStack_90 = 3;
            func_0x00e97d5c(&uStack_c4,0x18,pvStack_a0);
            uStack_90 = 4;
            iVar6 = (*(code *)*puStack_c0)(uStack_c4,pUStack_118);
            if (iVar6 == 0) {
              method_00 = pUStack_118;
              if (pUStack_118 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStack_90 = 5;
                func_0x00e899f0();
                method_00 = extraout_r1_00;
              }
              uStack_90 = 6;
              get_Position((WayPoint *)(auStack_104 + 0xc),method_00);
              uStack_90 = 7;
              a = get_Position((WayPoint *)auStack_104,pWStack_9c);
              uStack_90 = 8;
              pvStack_150 = (void *)auStack_104._0_4_;
              pvStack_14c = (void *)auStack_104._4_4_;
              pUStack_148 = (UnityEngine_GameObject *)auStack_104._8_4_;
              uStack_144 = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,a,b,(void *)auStack_104._12_4_);
              auVar12._0_4_ = pWStack_9c-><HelpDistance>k__BackingField;
              auVar12._4_8_ = extraout_var;
              uVar13 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),auVar12._0_8_,2);
              pUStack_118->maxHeight = (float)uVar13;
              uStack_90 = 9;
              func_0x00e97d5c(&uStack_bc,0x16,pvStack_a4);
              uStack_90 = 10;
              (*(code *)*puStack_b8)(uStack_bc,pUStack_118);
            }
          }
        }
        unaff_r6 = (code *)&uStack_b4;
        uStack_114 = (undefined4)uStack_dc;
        uStack_110 = uStack_dc._4_4_;
        uStack_10c = (undefined4)uStack_d4;
        uStack_108 = uStack_d4._4_4_;
        uStack_90 = 0xffffffff;
        iVar6 = func_0x00e91990(*puStack_12c);
        unaff_r8 = uVar5;
        if (iVar6 == 0) goto LAB_00107df8;
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(unaff_r6,0,*puStack_130);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4);
        pWVar7 = pWStack_9c;
      }
      if (pWVar7 != (WayPoint *)0x0) {
        pWVar8 = pWStack_a8;
      }
      if (pWVar7 != (WayPoint *)0x0 && pWVar8 != (WayPoint *)0x0) {
        uStack_90 = 0xffffffff;
        AddWayPointDistance(pWStack_a8,pWStack_ac,fVar11,
                            (void *)pWVar7-><HelpDistance>k__BackingField);
        goto LAB_00107ddc;
      }
    }
  }
LAB_00107df8:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  uVar13 = func_0x000eea40(unaff_r8);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iStack_160 = extraout_r2_00 << 4;
  uStack_154 = 0x107e19;
  uStack_164 = 0x88;
  pcStack_15c = unaff_r6;
  puStack_158 = puVar1;
  if (*(int *)((int)uVar13 + 0xc) == 0) {
LAB_00107e60:
    uVar5 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar5);
    return;
  }
  func_0x00e97d5c(&uStack_16c,0x13);
  iVar6 = (*(code *)*puStack_168)(uStack_16c,uVar5);
  if (iVar6 == 0) {
    if (*(int *)((int)uVar13 + 0xc) == 0) goto LAB_00107e60;
    func_0x00e97d5c(&uStack_16c,0x12);
    (*(code *)*puStack_168)(uStack_16c,uVar5,&UNK_01100000);
  }
  return;
}
