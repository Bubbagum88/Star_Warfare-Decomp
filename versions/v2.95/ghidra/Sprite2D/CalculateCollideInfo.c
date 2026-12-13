// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2D__CalculateCollideInfo (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf29e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::CalculateCollideInfo(Sprite2D *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  undefined4 uVar2;
  float extraout_r0;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  void *method_00;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float in_s1;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined8 uVar15;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  float in_s2;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined4 extraout_s3_22;
  undefined4 extraout_s3_23;
  undefined4 extraout_s3_24;
  undefined4 extraout_s3_25;
  undefined4 extraout_s3_26;
  undefined4 extraout_s3_27;
  undefined4 extraout_s3_28;
  undefined4 extraout_s3_29;
  undefined4 extraout_s3_30;
  undefined4 extraout_s3_31;
  undefined4 extraout_s3_32;
  undefined4 uVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_70 [8];
  UnitUI *pUStack_68;
  float fStack_64;
  
  if (cRam0141cda8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    cRam0141cda8 = '\x01';
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
    in_s2 = extraout_s2;
  }
  if (__this->m_LocalCollideType == 0) {
    __this->m_GlobalCollideType = 0;
    __this->m_GlobalCollidePointers = (void *)0x0;
    __this->m_UpdateCollideInfo = false;
  }
  else {
    UVar1.y = in_s1;
    UVar1.x = in_s0;
    UnityEngine.Vector2::op_Division(&pUStack_68,UVar1,in_s2,(void *)0x0);
    uVar16 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar23 = CONCAT44(uVar16,pUStack_68);
    uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar24 = CONCAT44(uVar2,fStack_64);
    UVar1 = get_WorldPosition((Sprite2D *)auStack_70,__this);
    UnityEngine.Vector2::op_Implicit(&uStack_7c,UVar1,(void *)0x0);
    uVar15 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_7c);
    uVar17 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_78);
    get_WorldRotation(__this,method_00);
    if (extraout_r0 == 0.0) {
      uVar3 = _sinf(extraout_r0);
      uVar4 = _cosf(extraout_r0);
      uVar20 = CONCAT44(uVar4,uVar4);
      uVar18 = CONCAT44(uVar3,uVar3);
      uVar3 = extraout_s1_01;
      uVar4 = extraout_s3_00;
    }
    else {
      uVar18 = 0;
      uVar20 = 0x3f8000003f800000;
      uVar3 = extraout_s1_00;
      uVar4 = extraout_s3;
    }
    iVar5 = __this->m_LocalCollideType;
    if (iVar5 == 3) {
      __this->m_GlobalCollideType = 3;
      if (__this->m_LocalCollidePointers == (void *)0x0) goto LAB_000f731e;
      iVar5 = *(int *)((int)__this->m_LocalCollidePointers + 0xc);
      uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
      func_0x00e87108(uVar2);
      pvVar6 = (void *)func_0x00e860a0(uVar2,iVar5 - (iVar5 >> 0x1f) & 0xfffffffe);
      __this->m_GlobalCollidePointers = pvVar6;
      if (extraout_r0 == 0.0) {
        if (1 < iVar5) {
          iVar9 = 0;
          iVar13 = 0x10;
          uVar12 = 1;
          uVar2 = extraout_s0_00;
          uVar16 = extraout_s1_08;
          while( true ) {
            uVar20 = CONCAT44(uVar16,uVar2);
            pvVar8 = __this->m_LocalCollidePointers;
            if (pvVar8 == (void *)0x0) break;
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar12 - 1) {
              func_0x00e89b48(uVar2);
              uVar20 = func_0x00e89944();
            }
            uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
            if (pvVar6 == (void *)0x0) break;
            if (*(uint *)((int)pvVar6 + 0xc) <= uVar12 - 1) {
              func_0x00e89b48((int)uVar20);
              func_0x00e89944();
              uVar2 = extraout_s1_09;
            }
            uVar20 = FloatVectorMult(uVar23,CONCAT44(uVar2,*(undefined4 *)((int)pvVar8 + iVar13)),2,
                                     0x20);
            uVar20 = FloatVectorAdd(uVar15,uVar20,2);
            *(int *)((int)pvVar6 + iVar13) = (int)uVar20;
            pvVar6 = __this->m_LocalCollidePointers;
            if (pvVar6 == (void *)0x0) break;
            pvVar8 = __this->m_GlobalCollidePointers;
            if (*(uint *)((int)pvVar6 + 0xc) <= uVar12) {
              func_0x00e89b48((int)uVar20);
              uVar20 = func_0x00e89944();
            }
            uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
            if (pvVar8 == (void *)0x0) break;
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
              func_0x00e89b48((int)uVar20);
              func_0x00e89944();
              uVar2 = extraout_s1_10;
            }
            iVar9 = iVar9 + 1;
            uVar20 = FloatVectorMult(uVar24,CONCAT44(uVar2,*(undefined4 *)((int)pvVar6 + iVar13 + 4)
                                                    ),2,0x20);
            uVar20 = FloatVectorAdd(uVar17,uVar20,2);
            uVar2 = (undefined4)uVar20;
            uVar16 = (undefined4)((ulonglong)uVar20 >> 0x20);
            *(undefined4 *)((int)pvVar8 + iVar13 + 4) = uVar2;
            if (iVar5 / 2 <= iVar9) goto LAB_000f7300;
            uVar12 = uVar12 + 2;
            iVar13 = iVar13 + 8;
            pvVar6 = __this->m_GlobalCollidePointers;
          }
          goto LAB_000f731e;
        }
      }
      else if (1 < iVar5) {
        iVar13 = 0;
        uVar12 = 1;
        iVar9 = 0x10;
        uVar2 = extraout_s0_00;
        uVar16 = extraout_s1_08;
        uVar3 = extraout_s3_01;
        do {
          pvVar6 = __this->m_LocalCollidePointers;
          if (pvVar6 == (void *)0x0) goto LAB_000f731e;
          uVar7 = uVar12 - 1;
          pvVar8 = pvVar6;
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
            func_0x00e89b48(uVar2);
            uVar2 = func_0x00e89944();
            pvVar8 = __this->m_LocalCollidePointers;
            uVar16 = extraout_s1_36;
            uVar3 = extraout_s3_25;
            if (pvVar8 == (void *)0x0) goto LAB_000f731e;
          }
          pvVar10 = pvVar8;
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
            func_0x00e89b48(uVar2);
            func_0x00e89944();
            pvVar10 = __this->m_LocalCollidePointers;
            uVar16 = extraout_s1_37;
            uVar3 = extraout_s3_26;
          }
          uVar19 = FloatVectorMult(uVar18,CONCAT44(uVar16,*(undefined4 *)((int)pvVar8 + iVar9 + 4)),
                                   2,0x20);
          uVar22 = FloatVectorMult(uVar20,CONCAT44(uVar3,*(undefined4 *)((int)pvVar6 + iVar9)),2,
                                   0x20);
          if (pvVar10 == (void *)0x0) goto LAB_000f731e;
          pvVar6 = pvVar10;
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar6 = __this->m_LocalCollidePointers;
            uVar16 = extraout_s1_38;
            uVar3 = extraout_s3_27;
            if (pvVar6 == (void *)0x0) goto LAB_000f731e;
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = extraout_s1_39;
            uVar3 = extraout_s3_28;
          }
          pvVar8 = __this->m_GlobalCollidePointers;
          uVar25 = FloatVectorMult(uVar20,CONCAT44(uVar16,*(undefined4 *)((int)pvVar6 + iVar9 + 4)),
                                   2,0x20);
          uVar26 = FloatVectorMult(uVar18,CONCAT44(uVar3,*(undefined4 *)((int)pvVar10 + iVar9)),2,
                                   0x20);
          if (pvVar8 == (void *)0x0) goto LAB_000f731e;
          uVar22 = FloatVectorSub(uVar22,uVar19,2,0x20);
          uVar19 = FloatVectorAdd(uVar26,uVar25,2);
          if (uVar7 < *(uint *)((int)pvVar8 + 0xc)) {
            uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
            uVar22 = FloatVectorAdd(uVar15,uVar22,2);
            uVar2 = (undefined4)uVar22;
            uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
            *(undefined4 *)((int)pvVar8 + iVar9) = uVar2;
            pvVar6 = pvVar8;
          }
          else {
            func_0x00e89b48();
            func_0x00e89944();
            uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
            pvVar6 = __this->m_GlobalCollidePointers;
            uVar22 = FloatVectorAdd(uVar15,uVar22,2);
            uVar2 = (undefined4)uVar22;
            uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
            *(undefined4 *)((int)pvVar8 + iVar9) = uVar2;
            uVar3 = extraout_s3_29;
            if (pvVar6 == (void *)0x0) goto LAB_000f731e;
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar12) {
            func_0x00e89b48(uVar2,uVar16);
            func_0x00e89944();
            uVar3 = extraout_s3_30;
          }
          uVar19 = FloatVectorMult(uVar24,uVar19,2,0x20);
          uVar12 = uVar12 + 2;
          iVar13 = iVar13 + 1;
          uVar19 = FloatVectorAdd(uVar17,uVar19,2);
          uVar2 = (undefined4)uVar19;
          uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
          *(undefined4 *)((int)pvVar6 + iVar9 + 4) = uVar2;
          iVar9 = iVar9 + 8;
        } while (iVar13 < iVar5 / 2);
      }
    }
    else if (iVar5 == 2) {
      __this->m_GlobalCollideType = 2;
      uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
      func_0x00e87108(uVar2);
      if (extraout_r0 == 0.0) {
        pvVar6 = (void *)func_0x00e860a0(uVar2,4);
        __this->m_GlobalCollidePointers = pvVar6;
        pvVar8 = __this->m_LocalCollidePointers;
        if (pvVar8 == (void *)0x0) {
LAB_000f731e:
          uVar24 = func_0x00e899f0();
          *(int *)((int)uVar24 + 0x98) = (int)((ulonglong)uVar24 >> 0x20);
          return;
        }
        uVar2 = extraout_s1_02;
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = extraout_s1_03;
        }
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = extraout_s1_04;
        }
        uVar20 = FloatVectorMult(uVar23,CONCAT44(uVar2,*(undefined4 *)((int)pvVar8 + 0x10)),2,0x20);
        uVar20 = FloatVectorAdd(uVar15,uVar20,2);
        *(int *)((int)pvVar6 + 0x10) = (int)uVar20;
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        pvVar8 = __this->m_GlobalCollidePointers;
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48((int)uVar20);
          uVar20 = func_0x00e89944();
        }
        uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          func_0x00e89b48((int)uVar20);
          func_0x00e89944();
          uVar2 = extraout_s1_05;
        }
        uVar20 = FloatVectorMult(uVar24,CONCAT44(uVar2,*(undefined4 *)((int)pvVar6 + 0x14)),2,0x20);
        uVar20 = FloatVectorAdd(uVar17,uVar20,2);
        *(int *)((int)pvVar8 + 0x14) = (int)uVar20;
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        pvVar8 = __this->m_GlobalCollidePointers;
        if (*(uint *)((int)pvVar6 + 0xc) < 3) {
          func_0x00e89b48((int)uVar20);
          uVar20 = func_0x00e89944();
        }
        uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar8 + 0xc) < 3) {
          func_0x00e89b48((int)uVar20);
          func_0x00e89944();
          uVar2 = extraout_s1_06;
        }
        uVar23 = FloatVectorMult(uVar23,CONCAT44(uVar2,*(undefined4 *)((int)pvVar6 + 0x18)),2,0x20);
        uVar23 = FloatVectorAdd(uVar15,uVar23,2);
        *(int *)((int)pvVar8 + 0x18) = (int)uVar23;
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        pvVar8 = __this->m_GlobalCollidePointers;
        if (*(uint *)((int)pvVar6 + 0xc) < 4) {
          func_0x00e89b48((int)uVar23);
          uVar23 = func_0x00e89944();
        }
        uVar2 = (undefined4)((ulonglong)uVar23 >> 0x20);
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar8 + 0xc) < 4) {
          func_0x00e89b48((int)uVar23);
          func_0x00e89944();
          uVar2 = extraout_s1_07;
        }
        uVar24 = FloatVectorMult(uVar24,CONCAT44(uVar2,*(undefined4 *)((int)pvVar6 + 0x1c)),2,0x20);
        uVar24 = FloatVectorAdd(uVar17,uVar24,2);
        *(int *)((int)pvVar8 + 0x1c) = (int)uVar24;
      }
      else {
        iVar5 = func_0x00e860a0(uVar2,8);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        uVar2 = extraout_s0_01;
        uVar16 = extraout_s1_15;
        uVar3 = extraout_s3_02;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_16;
          uVar3 = extraout_s3_03;
        }
        if (iVar5 == 0) goto LAB_000f731e;
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_17;
          uVar3 = extraout_s3_04;
        }
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)((int)pvVar6 + 0x10);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_18;
          uVar3 = extraout_s3_05;
        }
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_19;
          uVar3 = extraout_s3_06;
        }
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)((int)pvVar6 + 0x14);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 3) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_20;
          uVar3 = extraout_s3_07;
        }
        if (*(uint *)(iVar5 + 0xc) < 3) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_21;
          uVar3 = extraout_s3_08;
        }
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((int)pvVar6 + 0x18);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_22;
          uVar3 = extraout_s3_09;
        }
        if (*(uint *)(iVar5 + 0xc) < 4) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_23;
          uVar3 = extraout_s3_10;
        }
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)((int)pvVar6 + 0x14);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 3) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_24;
          uVar3 = extraout_s3_11;
        }
        if (*(uint *)(iVar5 + 0xc) < 5) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_25;
          uVar3 = extraout_s3_12;
        }
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)((int)pvVar6 + 0x18);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 4) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_26;
          uVar3 = extraout_s3_13;
        }
        if (*(uint *)(iVar5 + 0xc) < 6) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_27;
          uVar3 = extraout_s3_14;
        }
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)((int)pvVar6 + 0x1c);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_28;
          uVar3 = extraout_s3_15;
        }
        if (*(uint *)(iVar5 + 0xc) < 7) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_29;
          uVar3 = extraout_s3_16;
        }
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)((int)pvVar6 + 0x10);
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar6 + 0xc) < 4) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_30;
          uVar3 = extraout_s3_17;
        }
        if (*(uint *)(iVar5 + 0xc) < 8) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
          uVar16 = extraout_s1_31;
          uVar3 = extraout_s3_18;
        }
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)((int)pvVar6 + 0x1c);
        uVar12 = 1;
        iVar13 = 0;
        iVar9 = 0;
        do {
          uVar7 = *(uint *)(iVar5 + 0xc);
          uVar14 = uVar12 - 1;
          if (uVar7 <= uVar14) {
            func_0x00e89b48(uVar2);
            uVar2 = func_0x00e89944();
            uVar7 = *(uint *)(iVar5 + 0xc);
            uVar16 = extraout_s1_32;
            uVar3 = extraout_s3_19;
          }
          if (uVar7 <= uVar12) {
            func_0x00e89b48(uVar2);
            func_0x00e89944();
            uVar7 = *(uint *)(iVar5 + 0xc);
            uVar16 = extraout_s1_33;
            uVar3 = extraout_s3_20;
          }
          iVar11 = iVar5 + iVar9;
          uVar22 = FloatVectorMult(uVar20,CONCAT44(uVar16,*(undefined4 *)(iVar11 + 0x10)),2,0x20);
          uVar19 = FloatVectorMult(uVar18,CONCAT44(uVar3,*(undefined4 *)(iVar11 + 0x14)),2,0x20);
          if (uVar7 <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = *(uint *)(iVar5 + 0xc);
            uVar16 = extraout_s1_34;
            uVar3 = extraout_s3_21;
          }
          if (uVar7 <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = extraout_s1_35;
            uVar3 = extraout_s3_22;
          }
          uVar25 = FloatVectorMult(uVar20,CONCAT44(uVar16,*(undefined4 *)(iVar11 + 0x14)),2,0x20);
          uVar26 = FloatVectorMult(uVar18,CONCAT44(uVar3,*(undefined4 *)(iVar11 + 0x10)),2,0x20);
          pvVar6 = __this->m_GlobalCollidePointers;
          if (pvVar6 == (void *)0x0) goto LAB_000f731e;
          uVar22 = FloatVectorSub(uVar22,uVar19,2,0x20);
          uVar19 = FloatVectorAdd(uVar26,uVar25,2);
          if (uVar14 < *(uint *)((int)pvVar6 + 0xc)) {
            uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
            uVar22 = FloatVectorAdd(uVar15,uVar22,2);
            uVar2 = (undefined4)uVar22;
            uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
            *(undefined4 *)((int)pvVar6 + iVar9 + 0x10) = uVar2;
            pvVar8 = pvVar6;
          }
          else {
            func_0x00e89b48();
            func_0x00e89944();
            uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
            pvVar8 = __this->m_GlobalCollidePointers;
            uVar22 = FloatVectorAdd(uVar15,uVar22,2);
            uVar2 = (undefined4)uVar22;
            uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
            *(undefined4 *)((int)pvVar6 + iVar9 + 0x10) = uVar2;
            uVar3 = extraout_s3_23;
            if (pvVar8 == (void *)0x0) goto LAB_000f731e;
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
            func_0x00e89b48(uVar2,uVar16);
            func_0x00e89944();
            uVar3 = extraout_s3_24;
          }
          uVar19 = FloatVectorMult(uVar24,uVar19,2,0x20);
          iVar13 = iVar13 + 1;
          uVar12 = uVar12 + 2;
          uVar19 = FloatVectorAdd(uVar17,uVar19,2);
          uVar2 = (undefined4)uVar19;
          uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
          *(undefined4 *)((int)pvVar8 + iVar9 + 0x14) = uVar2;
          iVar9 = iVar9 + 8;
        } while (iVar13 < 4);
      }
    }
    else if (iVar5 == 1) {
      __this->m_GlobalCollideType = 1;
      if (extraout_r0 == 0.0) {
        uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar3);
        pvVar6 = (void *)func_0x00e860a0(uVar3,3);
        __this->m_GlobalCollidePointers = pvVar6;
        pvVar8 = __this->m_LocalCollidePointers;
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        uVar3 = extraout_s1_11;
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_s1_12;
        }
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_s1_13;
        }
        uVar20 = FloatVectorMult(uVar23,CONCAT44(uVar3,*(undefined4 *)((int)pvVar8 + 0x10)),2,0x20);
        uVar15 = FloatVectorAdd(uVar15,uVar20,2);
        *(int *)((int)pvVar6 + 0x10) = (int)uVar15;
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        pvVar8 = __this->m_GlobalCollidePointers;
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48((int)uVar15);
          uVar15 = func_0x00e89944();
        }
        uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          func_0x00e89b48((int)uVar15);
          func_0x00e89944();
          uVar3 = extraout_s1_14;
        }
        uVar24 = FloatVectorMult(uVar24,CONCAT44(uVar3,*(undefined4 *)((int)pvVar6 + 0x14)),2,0x20);
        uVar24 = FloatVectorAdd(uVar17,uVar24,2);
        uVar3 = (undefined4)uVar24;
        uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
        *(undefined4 *)((int)pvVar8 + 0x14) = uVar3;
      }
      else {
        pvVar6 = __this->m_LocalCollidePointers;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        pvVar8 = pvVar6;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar8 = __this->m_LocalCollidePointers;
          uVar3 = extraout_s1_40;
          uVar4 = extraout_s3_31;
          if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        }
        pvVar10 = pvVar8;
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar10 = __this->m_LocalCollidePointers;
          uVar3 = extraout_s1_41;
          uVar4 = extraout_s3_32;
        }
        uVar19 = FloatVectorMult(uVar18,CONCAT44(uVar3,*(undefined4 *)((int)pvVar8 + 0x14)),2,0x20);
        uVar22 = FloatVectorMult(uVar20,CONCAT44(uVar4,*(undefined4 *)((int)pvVar6 + 0x10)),2,0x20);
        if (pvVar10 == (void *)0x0) goto LAB_000f731e;
        pvVar6 = pvVar10;
        if (*(int *)((int)pvVar10 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar6 = __this->m_LocalCollidePointers;
          if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        }
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar21 = *(undefined4 *)((int)pvVar6 + 0x14);
        uVar4 = *(undefined4 *)((int)pvVar10 + 0x10);
        uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar3);
        uVar25 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar21),2,0x20);
        uVar20 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar4),2,0x20);
        pvVar6 = (void *)func_0x00e860a0(uVar3,3);
        __this->m_GlobalCollidePointers = pvVar6;
        if (pvVar6 == (void *)0x0) goto LAB_000f731e;
        uVar18 = FloatVectorSub(uVar22,uVar19,2,0x20);
        pvVar8 = pvVar6;
        if (*(int *)((int)pvVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar8 = __this->m_GlobalCollidePointers;
        }
        uVar18 = FloatVectorMult(uVar23,uVar18,2,0x20);
        uVar15 = FloatVectorAdd(uVar15,uVar18,2);
        *(int *)((int)pvVar6 + 0x10) = (int)uVar15;
        if (pvVar8 == (void *)0x0) goto LAB_000f731e;
        uVar20 = FloatVectorAdd(uVar20,uVar25,2);
        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
          func_0x00e89b48((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          func_0x00e89944();
        }
        uVar24 = FloatVectorMult(uVar24,uVar20,2,0x20);
        uVar24 = FloatVectorAdd(uVar17,uVar24,2);
        uVar3 = (undefined4)uVar24;
        uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
        *(undefined4 *)((int)pvVar8 + 0x14) = uVar3;
      }
      uVar24 = CONCAT44(uVar4,uVar3);
      pvVar6 = __this->m_LocalCollidePointers;
      if (pvVar6 == (void *)0x0) goto LAB_000f731e;
      pvVar8 = __this->m_GlobalCollidePointers;
      if (*(uint *)((int)pvVar6 + 0xc) < 3) {
        func_0x00e89b48(uVar3,uVar4);
        uVar24 = func_0x00e89944();
      }
      if (fStack_64 < (float)pUStack_68) {
        uVar23 = CONCAT44(uVar16,fStack_64);
      }
      if (pvVar8 == (void *)0x0) goto LAB_000f731e;
      uVar16 = *(undefined4 *)((int)pvVar6 + 0x18);
      if (*(uint *)((int)pvVar8 + 0xc) < 3) {
        func_0x00e89b48((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
        func_0x00e89944();
      }
      uVar24 = FloatVectorMult(uVar23,CONCAT44(uVar2,uVar16),2,0x20);
      *(int *)((int)pvVar8 + 0x18) = (int)uVar24;
    }
LAB_000f7300:
    __this->m_UpdateCollideInfo = false;
  }
  return;
}
