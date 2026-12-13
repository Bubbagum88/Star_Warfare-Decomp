// WayPoint - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WayPoint__AddAdjacentWayPoint (WayPoint_o* __this, WayPoint_o* point, const MethodInfo* method);
// RVA 0x103890

/* WARNING: Removing unreachable block (ram,0x00107b6c) */
/* WARNING: Removing unreachable block (ram,0x00107b7a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::AddAdjacentWayPoint(WayPoint *__this,WayPoint *point,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  WayPoint *pWVar7;
  int iVar8;
  undefined4 extraout_r0;
  void *extraout_r1;
  UnityEngine_GUILayoutEntry *method_00;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  code *unaff_r6;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float distance;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined8 uVar10;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  int iStack_180;
  code *pcStack_17c;
  int **ppiStack_178;
  undefined4 uStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  UnityEngine_GameObject *pUStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined *puStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  UnityEngine_GUILayoutEntry *pUStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [24];
  longlong lStack_10c;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined8 uStack_cc;
  void *pvStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->adjacentWayPoints != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x18);
    iVar4 = (*(code *)*puStack_14)(iStack_18,point);
    if (iVar4 != 0) {
      return;
    }
    if (__this->adjacentWayPoints != (void *)0x0) {
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,point);
      return;
    }
  }
  uStack_cc = func_0x00e899f0();
  cVar2 = cRam0141cf54;
  uStack_1c = 0x1078d1;
  puStack_8c = (undefined1 *)&pvStack_170;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01259d94;
  puStack_90 = &UNK_00107d83;
  ppiStack_94 = &piStack_20;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar5;
    cRam0141cf54 = '\x01';
  }
  uStack_fc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_f4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  uVar10 = uStack_cc;
  if (*(int *)((int)(WayPoint *)uStack_cc + 0xc) != 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d4,0x13);
    uStack_b0 = 0xffffffff;
    iVar4 = (*(code *)*puStack_d0)(uStack_d4,uStack_cc._4_4_);
    puVar1 = PTR_DAT_0127d7d4;
    if (iVar4 != 0) {
LAB_00107ddc:
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
    uStack_b0 = 0xffffffff;
    pvStack_c4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
    unaff_r6 = (code *)PTR_DAT_0127d7d0;
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(pvStack_c4,*(void **)PTR_DAT_0127d7d0);
    uStack_b0 = 0xffffffff;
    pvStack_c0 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(pvStack_c0,*(void **)unaff_r6);
    pvVar6 = pvStack_c4;
    *(undefined4 *)((int)(WayPoint *)uStack_cc + 0x14) = 0;
    uVar10 = uStack_cc;
    if (pvStack_c4 != (void *)0x0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,0x16,pvStack_c4);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4,(WayPoint *)uStack_cc);
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,0x1f,pvVar6);
      uStack_b0 = 0xffffffff;
      pvVar6 = (void *)(*(code *)*puStack_d0)(uStack_d4,0);
      puStack_144 = PTR_DAT_0127cb80;
      puStack_13c = (undefined4 *)PTR_DAT_0127cad8;
      puStack_140 = (undefined4 *)PTR_DAT_0127caec;
      puStack_14c = (undefined4 *)PTR_DAT_0127cb00;
      puStack_150 = (undefined4 *)PTR_DAT_0127c314;
      uVar5 = 0;
      while( true ) {
        unaff_r6 = (code *)&uStack_d4;
        uStack_b8 = 0;
        uStack_b0 = 0xffffffff;
        uStack_148 = uVar5;
        func_0x00e97d5c(unaff_r6,0x14,pvStack_c4);
        uStack_b0 = 0xffffffff;
        pWVar7 = (WayPoint *)(*(code *)*puStack_d0)(uStack_d4);
        distance = extraout_s0;
        uVar10 = uStack_cc;
        if ((int)pWVar7 < 1) break;
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x1f,pvStack_c4);
        uStack_b0 = 0xffffffff;
        pvStack_bc = (void *)(*(code *)*puStack_d0)(uStack_d4,0);
        iVar4 = 1;
        while( true ) {
          uStack_b0 = 0xffffffff;
          func_0x00e97d5c(unaff_r6,0x14,pvStack_c4);
          uStack_b0 = 0xffffffff;
          iVar8 = (*(code *)*puStack_d0)(uStack_d4);
          pvVar6 = pvStack_c0;
          if (iVar8 <= iVar4) break;
          uStack_b0 = 0xffffffff;
          func_0x00e97d5c(unaff_r6,0x1f,pvStack_c4);
          uStack_b0 = 0xffffffff;
          uVar10 = (*(code *)*puStack_d0)(uStack_d4,iVar4);
          iVar8 = (int)uVar10;
          pvVar6 = (void *)((ulonglong)uVar10 >> 0x20);
          if (iVar8 != 0) {
            pvVar6 = pvStack_bc;
          }
          uVar10 = uStack_cc;
          if (iVar8 == 0 || pvVar6 == (void *)0x0) goto LAB_00107df8;
          if (*(float *)(iVar8 + 0x14) < *(float *)((int)pvStack_bc + 0x14)) {
            uStack_b0 = 0xffffffff;
            func_0x00e97d5c(unaff_r6,0x1f,pvStack_c4);
            uStack_b0 = 0xffffffff;
            pvStack_bc = (void *)(*(code *)*puStack_d0)(uStack_d4,iVar4);
          }
          iVar4 = iVar4 + 1;
        }
        if (pvStack_bc == uStack_cc._4_4_) {
          iVar4 = extraout_r2;
          if (uStack_cc._4_4_ != (void *)0x0) {
            iVar4 = *(int *)((int)(WayPoint *)uStack_cc + 0xc);
          }
          uVar10 = uStack_cc;
          if (uStack_cc._4_4_ == (void *)0x0 || iVar4 == 0) goto LAB_00107df8;
          uVar5 = *(undefined4 *)((int)uStack_cc._4_4_ + 0x14);
          uStack_b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x12);
          unaff_r6 = (code *)*puStack_d0;
          uStack_b0 = 0xffffffff;
          pWVar7 = (WayPoint *)(*unaff_r6)(uStack_d4,uStack_cc._4_4_,uVar5);
          pvVar6 = uStack_cc._4_4_;
          distance = extraout_s0_00;
          uVar10 = uStack_cc;
          break;
        }
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x1a,pvStack_c4);
        uStack_b0 = 0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4,pvStack_bc);
        uVar10 = uStack_cc;
        if (pvVar6 == (void *)0x0) goto LAB_00107df8;
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(unaff_r6,0x16,pvStack_c0);
        uStack_b0 = 0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4,pvStack_bc);
        pvVar6 = extraout_r1;
        if (pvStack_bc != (void *)0x0) {
          pvVar6 = *(void **)((int)pvStack_bc + 0x10);
        }
        uVar10 = uStack_cc;
        if (pvStack_bc == (void *)0x0 || pvVar6 == (void *)0x0) goto LAB_00107df8;
        uStack_b0 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_10c,pvVar6);
        uStack_fc = lStack_10c;
        uStack_f4 = uStack_104;
        while( true ) {
          uStack_b0 = 0xb;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_fc,(void *)*puStack_13c);
          uVar5 = uStack_148;
          if (!bVar3) break;
          uStack_b0 = 0xc;
          pUStack_138 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_fc,(void *)*puStack_140);
          uStack_b0 = 1;
          func_0x00e97d5c(&uStack_ec,0x18,pvStack_c4);
          uStack_b0 = 2;
          iVar4 = (*(code *)*puStack_e8)(uStack_ec,pUStack_138);
          if (iVar4 == 0) {
            uStack_b0 = 3;
            func_0x00e97d5c(&uStack_e4,0x18,pvStack_c0);
            uStack_b0 = 4;
            iVar4 = (*(code *)*puStack_e0)(uStack_e4,pUStack_138);
            if (iVar4 == 0) {
              method_00 = pUStack_138;
              if (pUStack_138 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStack_b0 = 5;
                func_0x00e899f0();
                method_00 = extraout_r1_00;
              }
              uStack_b0 = 6;
              get_Position((WayPoint *)(auStack_124 + 0xc),method_00);
              uStack_b0 = 7;
              a = get_Position((WayPoint *)auStack_124,pvStack_bc);
              uStack_b0 = 8;
              pvStack_170 = (void *)auStack_124._0_4_;
              pvStack_16c = (void *)auStack_124._4_4_;
              pUStack_168 = (UnityEngine_GameObject *)auStack_124._8_4_;
              uStack_164 = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,a,b,(void *)auStack_124._12_4_);
              auVar9._0_4_ = *(undefined4 *)((int)pvStack_bc + 0x14);
              auVar9._4_8_ = extraout_var;
              uVar10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),auVar9._0_8_,2);
              pUStack_138->maxHeight = (float)uVar10;
              uStack_b0 = 9;
              func_0x00e97d5c(&uStack_dc,0x16,pvStack_c4);
              uStack_b0 = 10;
              (*(code *)*puStack_d8)(uStack_dc,pUStack_138);
            }
          }
        }
        unaff_r6 = (code *)&uStack_d4;
        uStack_134 = (undefined4)uStack_fc;
        uStack_130 = uStack_fc._4_4_;
        uStack_12c = (undefined4)uStack_f4;
        uStack_128 = uStack_f4._4_4_;
        uStack_b0 = 0xffffffff;
        iVar4 = func_0x00e91990(*puStack_14c);
        unaff_r8 = uVar5;
        uVar10 = uStack_cc;
        if (iVar4 == 0) goto LAB_00107df8;
        uStack_b0 = 0xffffffff;
        func_0x00e97d9c(unaff_r6,0,*puStack_150);
        uStack_b0 = 0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4);
        pvVar6 = pvStack_bc;
      }
      uStack_cc._4_4_ = (WayPoint *)((ulonglong)uVar10 >> 0x20);
      uStack_cc._0_4_ = (WayPoint *)uVar10;
      if (pvVar6 != (void *)0x0) {
        pWVar7 = uStack_cc._4_4_;
      }
      if (pvVar6 != (void *)0x0 && pWVar7 != (WayPoint *)0x0) {
        uStack_b0 = 0xffffffff;
        AddWayPointDistance(uStack_cc._4_4_,(WayPoint *)uStack_cc,distance,
                            *(void **)((int)pvVar6 + 0x14));
        uStack_cc = uVar10;
        goto LAB_00107ddc;
      }
    }
  }
LAB_00107df8:
  uStack_b0 = 0xffffffff;
  uStack_cc = uVar10;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b0 = 0xffffffff;
  uVar10 = func_0x000eea40(unaff_r8);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iStack_180 = extraout_r2_00 << 4;
  uStack_174 = 0x107e19;
  uStack_184 = 0x88;
  pcStack_17c = unaff_r6;
  ppiStack_178 = &piStack_20;
  if (*(int *)((int)uVar10 + 0xc) == 0) {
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
  func_0x00e97d5c(&uStack_18c,0x13);
  iVar4 = (*(code *)*puStack_188)(uStack_18c,uVar5);
  if (iVar4 == 0) {
    if (*(int *)((int)uVar10 + 0xc) == 0) goto LAB_00107e60;
    func_0x00e97d5c(&uStack_18c,0x12);
    (*(code *)*puStack_188)(uStack_18c,uVar5,&UNK_01100000);
  }
  return;
}
