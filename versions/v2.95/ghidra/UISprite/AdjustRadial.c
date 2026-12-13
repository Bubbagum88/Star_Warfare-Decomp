// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISprite__AdjustRadial (UISprite_o* __this, UnityEngine_Vector2_array* xy, UnityEngine_Vector2_array* uv, float fill, bool invert, const MethodInfo* method);
// RVA 0x58478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::AdjustRadial(UISprite *__this,void *xy,void *uv,float fill,bool invert,void *method)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 extraout_r0;
  undefined4 *puVar3;
  float fVar4;
  uint uVar5;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  int iVar6;
  int extraout_r1;
  int extraout_r2;
  int iVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s1_41;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  UnityEngine_Vector2 __this_00;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float extraout_s1_51;
  float extraout_s1_52;
  float extraout_s1_53;
  float extraout_s1_54;
  uint extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  uint extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  uint extraout_s2_11;
  uint extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  uint extraout_s2_19;
  uint extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float fVar11;
  float extraout_s2_31;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  float extraout_s2_36;
  float extraout_s2_37;
  float extraout_s2_38;
  float extraout_s2_39;
  float extraout_s2_40;
  float extraout_s2_41;
  float extraout_s2_42;
  float extraout_s2_43;
  float extraout_s2_44;
  float extraout_s2_45;
  float extraout_s2_46;
  float extraout_s2_47;
  float extraout_s2_48;
  float extraout_s2_49;
  float extraout_s2_50;
  float extraout_s2_51;
  float extraout_s2_52;
  ulonglong uVar12;
  ulonglong extraout_d1;
  ulonglong extraout_d1_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  void *pvVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  void *pvStack_68;
  undefined4 *puStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  
  fVar4 = (float)(uint)invert;
  if (fVar4 < 0.001) {
    return false;
  }
  if ((0.999 < fVar4) && (method != (void *)0x1)) {
    return true;
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar4,(void *)fVar4);
  uVar16 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_s1,0x3fc90fdb),2,0x20);
  uVar8 = (undefined4)uVar16;
  puVar3 = (undefined4 *)func_0x00e0c250(uVar8);
  fVar4 = (float)func_0x00e0c258(uVar8);
  uVar16 = CONCAT44(fVar4,fVar4);
  uVar12 = CONCAT44(puVar3,puVar3);
  if ((float)puVar3 <= fVar4) {
    uVar15 = 0x3f8000003f800000;
    if (fVar4 <= (float)puVar3) {
      uVar14 = uVar15;
    }
    else {
      uVar16 = CONCAT44(fVar4,1.0 / fVar4);
      uVar14 = FloatVectorMult(uVar12,uVar16,2,0x20);
      if (method == (void *)0x1) {
        if (xy == (void *)0x0) goto LAB_0005c8b2;
        uVar5 = *(uint *)((int)xy + 0xc);
        if (uVar5 == 0) {
          func_0x00e89b48();
          uVar8 = func_0x00e89944();
          uVar12 = (ulonglong)extraout_s2_02;
          uVar16 = CONCAT44(extraout_s1_03,uVar8);
          uVar5 = *(uint *)((int)xy + 0xc);
        }
        fVar4 = (float)uVar12;
        if (uVar5 < 3) {
          func_0x00e89b48();
          uVar8 = func_0x00e89944();
          uVar16 = CONCAT44(extraout_s1_04,uVar8);
          pvVar13 = *(void **)((int)xy + 0x20);
          fVar4 = extraout_s2_03;
          if (*(int *)((int)xy + 0xc) == 0) {
            func_0x00e89b48();
            uVar8 = func_0x00e89944();
            uVar16 = CONCAT44(extraout_s1_05,uVar8);
            fVar4 = extraout_s2_04;
          }
        }
        else {
          pvVar13 = *(void **)((int)xy + 0x20);
        }
        puVar3 = (undefined4 *)((int)xy + 0x10);
        uVar8 = (undefined4)uVar14;
        uStack_50 = 0;
        fVar9 = UnityEngine.Mathf::Lerp
                          ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),fVar4,
                           pvVar13);
        *puVar3 = extraout_r0_02;
        fVar4 = extraout_s2_13;
        fVar11 = extraout_s1_15;
        if (*(uint *)((int)xy + 0xc) < 2) {
          func_0x00e89b48();
          fVar9 = (float)func_0x00e89944();
          fVar4 = extraout_s2_14;
          fVar11 = extraout_s1_16;
          if (*(int *)((int)xy + 0xc) == 0) {
            func_0x00e89b48();
            fVar9 = (float)func_0x00e89944();
            fVar4 = extraout_s2_15;
            fVar11 = extraout_s1_17;
          }
        }
        *(undefined4 *)((int)xy + 0x18) = *puVar3;
        if (uv == (void *)0x0) goto LAB_0005c8b2;
        uVar5 = *(uint *)((int)uv + 0xc);
        if (uVar5 == 0) {
          func_0x00e89b48();
          fVar9 = (float)func_0x00e89944();
          uVar5 = *(uint *)((int)uv + 0xc);
          fVar4 = extraout_s2_16;
          fVar11 = extraout_s1_18;
        }
        if (uVar5 < 3) {
          func_0x00e89b48();
          fVar9 = (float)func_0x00e89944();
          pvVar13 = *(void **)((int)uv + 0x20);
          fVar4 = extraout_s2_17;
          fVar11 = extraout_s1_19;
          if (*(int *)((int)uv + 0xc) == 0) {
            func_0x00e89b48();
            fVar9 = (float)func_0x00e89944();
            fVar4 = extraout_s2_18;
            fVar11 = extraout_s1_20;
          }
        }
        else {
          pvVar13 = *(void **)((int)uv + 0x20);
        }
        puVar3 = (undefined4 *)((int)uv + 0x10);
        uStack_50 = 0;
        fVar4 = UnityEngine.Mathf::Lerp((void *)0x0,fVar9,fVar11,fVar4,pvVar13);
        uVar16 = CONCAT44(extraout_s1_21,fVar4);
        *puVar3 = extraout_r0_03;
        uVar12 = extraout_d1_00;
        if (*(uint *)((int)uv + 0xc) < 2) {
          func_0x00e89b48();
          uVar10 = func_0x00e89944();
          uVar12 = (ulonglong)extraout_s2_19;
          uVar16 = CONCAT44(extraout_s1_22,uVar10);
          if (*(int *)((int)uv + 0xc) == 0) {
            func_0x00e89b48();
            uVar10 = func_0x00e89944();
            uVar12 = (ulonglong)extraout_s2_20;
            uVar16 = CONCAT44(extraout_s1_23,uVar10);
          }
        }
        uVar15 = 0x3f8000003f800000;
        *(undefined4 *)((int)uv + 0x18) = *puVar3;
      }
    }
  }
  else {
    uVar14 = 0x3f8000003f800000;
    uVar12 = CONCAT44(puVar3,1.0 / (float)puVar3);
    uVar15 = FloatVectorMult(uVar16,uVar12,2,0x20);
    if (method == (void *)0x0) {
      if (xy == (void *)0x0) goto LAB_0005c8b2;
      uVar5 = *(uint *)((int)xy + 0xc);
      if (uVar5 == 0) {
        func_0x00e89b48();
        uVar8 = func_0x00e89944();
        uVar12 = (ulonglong)extraout_s2;
        uVar16 = CONCAT44(extraout_s1_00,uVar8);
        uVar5 = *(uint *)((int)xy + 0xc);
      }
      fVar4 = (float)uVar12;
      if (uVar5 < 3) {
        func_0x00e89b48();
        uVar8 = func_0x00e89944();
        uVar16 = CONCAT44(extraout_s1_01,uVar8);
        uVar14 = CONCAT44(0x3f800000,*(undefined4 *)((int)xy + 0x24));
        fVar4 = extraout_s2_00;
        if (*(int *)((int)xy + 0xc) == 0) {
          func_0x00e89b48();
          uVar8 = func_0x00e89944();
          uVar16 = CONCAT44(extraout_s1_02,uVar8);
          fVar4 = extraout_s2_01;
        }
      }
      else {
        uVar14 = CONCAT44(0x3f800000,*(undefined4 *)((int)xy + 0x24));
      }
      uVar8 = (undefined4)uVar15;
      uStack_50 = 0;
      fVar9 = UnityEngine.Mathf::Lerp
                        ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),fVar4,
                         (void *)uVar14);
      *(undefined4 *)((int)xy + 0x14) = extraout_r0_00;
      fVar4 = extraout_s2_05;
      fVar11 = extraout_s1_06;
      if (*(uint *)((int)xy + 0xc) < 4) {
        func_0x00e89b48();
        fVar9 = (float)func_0x00e89944();
        fVar4 = extraout_s2_06;
        fVar11 = extraout_s1_07;
        if (*(int *)((int)xy + 0xc) == 0) {
          func_0x00e89b48();
          fVar9 = (float)func_0x00e89944();
          fVar4 = extraout_s2_07;
          fVar11 = extraout_s1_08;
        }
      }
      *(undefined4 *)((int)xy + 0x2c) = *(undefined4 *)((int)xy + 0x14);
      if (uv == (void *)0x0) goto LAB_0005c8b2;
      uVar5 = *(uint *)((int)uv + 0xc);
      if (uVar5 == 0) {
        func_0x00e89b48();
        fVar9 = (float)func_0x00e89944();
        uVar5 = *(uint *)((int)uv + 0xc);
        fVar4 = extraout_s2_08;
        fVar11 = extraout_s1_09;
      }
      if (uVar5 < 3) {
        func_0x00e89b48();
        fVar9 = (float)func_0x00e89944();
        pvVar13 = *(void **)((int)uv + 0x24);
        fVar4 = extraout_s2_09;
        fVar11 = extraout_s1_10;
        if (*(int *)((int)uv + 0xc) == 0) {
          func_0x00e89b48();
          fVar9 = (float)func_0x00e89944();
          fVar4 = extraout_s2_10;
          fVar11 = extraout_s1_11;
        }
      }
      else {
        pvVar13 = *(void **)((int)uv + 0x24);
      }
      uStack_50 = 0;
      fVar4 = UnityEngine.Mathf::Lerp((void *)0x0,fVar9,fVar11,fVar4,pvVar13);
      uVar16 = CONCAT44(extraout_s1_12,fVar4);
      *(undefined4 *)((int)uv + 0x14) = extraout_r0_01;
      uVar12 = extraout_d1;
      if (*(uint *)((int)uv + 0xc) < 4) {
        func_0x00e89b48();
        uVar10 = func_0x00e89944();
        uVar12 = (ulonglong)extraout_s2_11;
        uVar16 = CONCAT44(extraout_s1_13,uVar10);
        if (*(int *)((int)uv + 0xc) == 0) {
          func_0x00e89b48();
          uVar10 = func_0x00e89944();
          uVar12 = (ulonglong)extraout_s2_12;
          uVar16 = CONCAT44(extraout_s1_14,uVar10);
        }
      }
      *(undefined4 *)((int)uv + 0x2c) = *(undefined4 *)((int)uv + 0x14);
      uVar14 = 0x3f8000003f800000;
    }
  }
  fVar4 = (float)uVar12;
  if (xy == (void *)0x0) goto LAB_0005c8b2;
  if (method == (void *)0x1) {
    if (*(uint *)((int)xy + 0xc) < 2) {
      func_0x00e89b48();
      uVar8 = func_0x00e89944();
      uVar16 = CONCAT44(extraout_s1_24,uVar8);
      fVar4 = extraout_s2_21;
    }
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if (*(uint *)((int)xy + 0xc) < 3) {
      func_0x00e89b48();
      uVar10 = func_0x00e89944();
      uVar16 = CONCAT44(extraout_s1_25,uVar10);
      uVar14 = CONCAT44(uVar8,*(undefined4 *)((int)xy + 0x24));
      fVar4 = extraout_s2_22;
      if (*(int *)((int)xy + 0xc) == 0) {
        func_0x00e89b48();
        uVar8 = func_0x00e89944();
        uVar16 = CONCAT44(extraout_s1_26,uVar8);
        fVar4 = extraout_s2_23;
      }
    }
    else {
      uVar14 = CONCAT44(uVar8,*(undefined4 *)((int)xy + 0x24));
    }
    uVar8 = (undefined4)uVar15;
    uStack_50 = 0;
    fVar4 = UnityEngine.Mathf::Lerp
                      ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),fVar4,
                       (void *)uVar14);
    *(undefined4 *)((int)xy + 0x1c) = extraout_r0_06;
    if (uv != (void *)0x0) {
      uVar5 = *(uint *)((int)uv + 0xc);
      fVar11 = extraout_s2_31;
      fVar9 = extraout_s1_34;
      if (uVar5 < 2) {
        func_0x00e89b48();
        fVar4 = (float)func_0x00e89944();
        uVar5 = *(uint *)((int)uv + 0xc);
        fVar11 = extraout_s2_32;
        fVar9 = extraout_s1_35;
      }
      if (uVar5 < 3) {
        func_0x00e89b48();
        fVar4 = (float)func_0x00e89944();
        pvVar13 = *(void **)((int)uv + 0x24);
        fVar11 = extraout_s2_33;
        fVar9 = extraout_s1_36;
        if (*(int *)((int)uv + 0xc) == 0) {
          func_0x00e89b48();
          fVar4 = (float)func_0x00e89944();
          fVar11 = extraout_s2_34;
          fVar9 = extraout_s1_37;
        }
      }
      else {
        pvVar13 = *(void **)((int)uv + 0x24);
      }
      uStack_50 = 0;
      UnityEngine.Mathf::Lerp((void *)0x0,fVar4,fVar9,fVar11,pvVar13);
      *(undefined4 *)((int)uv + 0x1c) = extraout_r0_07;
      return true;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)((int)xy + 0xc) < 4) {
    func_0x00e89b48();
    uVar8 = func_0x00e89944();
    uVar16 = CONCAT44(extraout_s1_27,uVar8);
    fVar4 = extraout_s2_24;
    if (2 < *(uint *)((int)xy + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    uVar8 = func_0x00e89944();
    uVar16 = CONCAT44(extraout_s1_28,uVar8);
    pvVar13 = *(void **)((int)xy + 0x20);
    fVar4 = extraout_s2_25;
    if (*(int *)((int)xy + 0xc) == 0) {
      func_0x00e89b48();
      uVar8 = func_0x00e89944();
      uVar16 = CONCAT44(extraout_s1_29,uVar8);
      fVar4 = extraout_s2_26;
    }
  }
  else {
LAB_0005c79c:
    pvVar13 = *(void **)((int)xy + 0x20);
  }
  puVar3 = (undefined4 *)((int)xy + 0x10);
  uVar8 = (undefined4)uVar14;
  uStack_50 = 0;
  fVar4 = UnityEngine.Mathf::Lerp
                    ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),fVar4,pvVar13);
  *(undefined4 *)((int)xy + 0x28) = extraout_r0_04;
  if (uv == (void *)0x0) {
LAB_0005c8b2:
    __this_00.x = (float)func_0x00e899f0();
    __this_00.y = extraout_s1_38;
    uStack_54 = 0x5c8b7;
    uStack_74 = 0;
    uStack_78 = 0;
    uVar10 = 0;
    if (0 < extraout_r2) {
      iVar7 = 0;
      fVar4 = extraout_s2_35;
      fVar11 = extraout_s3;
      uStack_70 = uVar14;
      pvStack_68 = uv;
      puStack_64 = puVar3;
      pvStack_60 = xy;
      uStack_5c = uVar8;
      puStack_58 = auStack_4c + 0x44;
      do {
        if (extraout_r1 == 0) {
          iVar7 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar8 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar8;
            uVar8 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar8;
            uVar8 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar8;
          }
          puVar1 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar7 + 0x10) = 0x1e;
          iVar6 = *(int *)puVar1;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar1;
          }
          puVar1 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar7 + 0x14) = **(undefined4 **)(iVar6 + 0x50);
          *(undefined1 *)(iVar7 + 0x18) = 1;
          *(undefined1 *)(iVar7 + 0x28) = 1;
          pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127c770);
          *(void **)(iVar7 + 0x2c) = pvVar13;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*pcRam014249f4)(iVar7);
          return (bool)uVar2;
        }
        if (*(uint *)(extraout_r1 + 0xc) < 4) {
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = extraout_s1_40;
          fVar4 = extraout_s2_37;
          fVar11 = extraout_s3_01;
          if (*(uint *)(extraout_r1 + 0xc) < 4) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_41;
            fVar4 = extraout_s2_38;
            fVar11 = extraout_s3_02;
          }
        }
        UnityEngine.Vector2::_ctor(__this_00,fVar4,fVar11,&uStack_78);
        uVar5 = *(uint *)(extraout_r1 + 0xc);
        if (uVar5 < 4) {
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = extraout_s1_42;
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          fVar4 = extraout_s2_40;
          fVar11 = extraout_s3_04;
          if (uVar5 < 3) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_43;
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            fVar4 = extraout_s2_41;
            fVar11 = extraout_s3_05;
          }
          *(undefined4 *)(extraout_r1 + 0x28) = *(undefined4 *)(extraout_r1 + 0x24);
          if (3 < uVar5) goto LAB_0005c98e;
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = extraout_s1_44;
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          fVar4 = extraout_s2_42;
          fVar11 = extraout_s3_06;
          if (2 < uVar5) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          __this_00.x = *(float *)(extraout_r1 + 0x20);
          __this_00.y = extraout_s1_45;
          *(float *)(extraout_r1 + 0x2c) = __this_00.x;
          if (uVar5 < 3) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_46;
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            fVar4 = extraout_s2_44;
            fVar11 = extraout_s3_08;
            if (uVar5 < 2) {
              func_0x00e89b48();
              __this_00.x = (float)func_0x00e89944();
              __this_00.y = extraout_s1_47;
              uVar5 = *(uint *)(extraout_r1 + 0xc);
              fVar4 = extraout_s2_45;
              fVar11 = extraout_s3_09;
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1 + 0x20) = *(undefined4 *)(extraout_r1 + 0x1c);
          fVar4 = extraout_s2_43;
          fVar11 = extraout_s3_07;
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1 + 0x24) = *(undefined4 *)(extraout_r1 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1 + 0x18) = *(undefined4 *)(extraout_r1 + 0x14);
          if (1 < uVar5) goto LAB_0005c9fc;
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = extraout_s1_52;
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          fVar4 = extraout_s2_50;
          fVar11 = extraout_s3_14;
          if (uVar5 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          __this_00.x = *(float *)(extraout_r1 + 0x10);
          __this_00.y = extraout_s1_54;
          *(float *)(extraout_r1 + 0x1c) = __this_00.x;
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_39;
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            fVar4 = extraout_s2_36;
            fVar11 = extraout_s3_00;
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1 + 0x10) = uStack_74;
          fVar4 = extraout_s2_52;
          fVar11 = extraout_s3_16;
        }
        else {
          *(undefined4 *)(extraout_r1 + 0x28) = *(undefined4 *)(extraout_r1 + 0x24);
          __this_00 = extraout_d0;
          fVar4 = extraout_s2_39;
          fVar11 = extraout_s3_03;
LAB_0005c98e:
          *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1 + 0x20) = *(undefined4 *)(extraout_r1 + 0x1c);
          if (2 < uVar5) goto LAB_0005c9e4;
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = extraout_s1_48;
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          fVar4 = extraout_s2_46;
          fVar11 = extraout_s3_10;
          if (1 < uVar5) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          __this_00.x = *(float *)(extraout_r1 + 0x18);
          __this_00.y = extraout_s1_49;
          *(float *)(extraout_r1 + 0x24) = __this_00.x;
          if (uVar5 < 2) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_50;
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            fVar4 = extraout_s2_48;
            fVar11 = extraout_s3_12;
            if (uVar5 == 0) {
              func_0x00e89b48();
              __this_00.x = (float)func_0x00e89944();
              __this_00.y = extraout_s1_51;
              uVar5 = *(uint *)(extraout_r1 + 0xc);
              fVar4 = extraout_s2_49;
              fVar11 = extraout_s3_13;
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1 + 0x18) = *(undefined4 *)(extraout_r1 + 0x14);
          fVar4 = extraout_s2_47;
          fVar11 = extraout_s3_11;
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1 + 0x1c) = *(undefined4 *)(extraout_r1 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1 + 0x10) = uStack_74;
          if (uVar5 == 0) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_53;
            fVar4 = extraout_s2_51;
            fVar11 = extraout_s3_15;
          }
        }
        iVar7 = iVar7 + 1;
        *(undefined4 *)(extraout_r1 + 0x14) = uStack_78;
        uVar10 = uStack_78;
      } while (iVar7 < extraout_r2);
    }
    return SUB41(uVar10,0);
  }
  fVar11 = extraout_s2_27;
  fVar9 = extraout_s1_30;
  if (*(uint *)((int)uv + 0xc) < 4) {
    func_0x00e89b48();
    fVar4 = (float)func_0x00e89944();
    fVar11 = extraout_s2_28;
    fVar9 = extraout_s1_31;
    if (*(uint *)((int)uv + 0xc) < 3) {
      func_0x00e89b48();
      fVar4 = (float)func_0x00e89944();
      pvVar13 = *(void **)((int)uv + 0x20);
      fVar11 = extraout_s2_29;
      fVar9 = extraout_s1_32;
      if (*(int *)((int)uv + 0xc) == 0) {
        func_0x00e89b48();
        fVar4 = (float)func_0x00e89944();
        fVar11 = extraout_s2_30;
        fVar9 = extraout_s1_33;
      }
      goto LAB_0005c804;
    }
  }
  pvVar13 = *(void **)((int)uv + 0x20);
LAB_0005c804:
  uStack_50 = 0;
  UnityEngine.Mathf::Lerp((void *)0x0,fVar4,fVar9,fVar11,pvVar13);
  *(undefined4 *)((int)uv + 0x28) = extraout_r0_05;
  return true;
}
