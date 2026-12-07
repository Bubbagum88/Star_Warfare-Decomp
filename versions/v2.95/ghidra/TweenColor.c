// TweenColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// TweenColor_o* TweenColor__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x29e74

int TweenColor::Begin(undefined4 param_1,undefined4 param_2,float param_3,uint param_4,
                     undefined4 param_5,uint param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined *extraout_r1_01;
  undefined4 uVar8;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  undefined4 extraout_r2_02;
  float extraout_r2_03;
  undefined4 uVar9;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined *puVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined *puVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  undefined4 ******ppppppuVar18;
  undefined4 ******unaff_r8;
  uint *puVar19;
  uint uVar20;
  char cVar21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d9;
  ulonglong in_d16;
  double dVar22;
  ulonglong in_d17;
  undefined8 uVar23;
  uint uStack_70;
  int **ppiStack_6c;
  undefined *puStack_68;
  undefined *puStack_64;
  uint uStack_60;
  undefined4 ******ppppppuStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (cRam0141c140 == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127c868;
  }
  else {
    unaff_r8 = (undefined4 ******)0x141c140;
    uVar9 = func_0x00e8e864(0x800000c5);
    *(undefined4 *)PTR_DAT_0127c868 = uVar9;
    cRam0141c140 = '\x01';
  }
  iVar2 = UITweener::Begin<TweenVolume>(0,param_2,param_3,uVar9);
  if (iVar2 != 0) {
    get_color(&uStack_38,iVar2);
    *(undefined8 *)(iVar2 + 100) = uStack_38;
    *(undefined8 *)(iVar2 + 0x6c) = uStack_30;
    *(ulonglong *)(iVar2 + 0x74) = in_d16 & 0xffff0000ffff0000 | (ulonglong)param_4 & 0xffff;
    *(ulonglong *)(iVar2 + 0x7c) = in_d17 & 0xffff0000ffff0000 | (ulonglong)param_6 & 0xffff;
    if (param_3 <= 0.0) {
      UITweener::Sample(iVar2,0x3f800000,1,0);
      UnityEngine.Behaviour::set_enabled(iVar2,0,0);
    }
    return iVar2;
  }
  uVar23 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar23 >> 0x20);
  iVar3 = (int)uVar23;
  uStack_40 = 0x2df47;
  uStack_50 = param_5;
  uStack_54 = param_6;
  ppppppuStack_5c = unaff_r8;
  uStack_58 = param_4;
  iStack_4c = iVar2;
  uStack_48 = param_2;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x88),0,0);
  if (iVar2 == 1) {
    cVar21 = '\0';
    if (*(int *)(iVar3 + 0x88) != 0) {
      puStack_64 = puStack_3c;
      UIWidget::set_color(*(int *)(iVar3 + 0x88),uVar4,extraout_r2,extraout_r3);
      goto LAB_0002df86;
    }
  }
  else {
LAB_0002df86:
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x8c),0,0);
    if (iVar2 == 1) {
      cVar21 = '\0';
      if (*(int *)(iVar3 + 0x8c) == 0) goto LAB_0002e020;
      param_6 = 0;
      puStack_64 = puStack_3c;
      uStack_60 = 0;
      UnityEngine.Material::set_color(*(int *)(iVar3 + 0x8c),uVar4,extraout_r2,extraout_r3);
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x90),0,0);
    cVar21 = SBORROW4(iVar2,1);
    if (iVar2 != 1) {
      return iVar2;
    }
    if (*(int *)(iVar3 + 0x90) != 0) {
      param_6 = 0;
      puStack_64 = puStack_3c;
      uStack_60 = 0;
      UnityEngine.Light::set_color(*(int *)(iVar3 + 0x90),uVar4,extraout_r2,extraout_r3);
      iVar2 = *(int *)(iVar3 + 0x90);
      if (iVar2 != 0) {
        uVar23 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(extraout_r2,extraout_r2),2);
        uVar23 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),uVar23,2);
        bVar1 = fRam0002e024 < (float)uVar23;
        if (pcRam01424934 == (code *)0x0) {
          pcRam01424934 =
               (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*pcRam01424934)(iVar2,bVar1);
        return iVar2;
      }
    }
  }
LAB_0002e020:
  iVar2 = func_0x00e899f0();
  if (cVar21 != '\0') {
    *(undefined1 *)(iVar2 + 0x14) = 1;
    puStack_68 = (undefined *)0x2e025;
    uStack_70 = uVar4;
    ppiStack_6c = &piStack_44;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*pcRam014249f4)(iVar2);
    return iVar2;
  }
  pcVar13 = (char *)((uVar4 & 0xffff | 0x13e0000) + 0x2e046);
  if (*pcVar13 == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    *pcVar13 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  cVar21 = *(char *)(iVar2 + 0x14);
  iVar2 = *(int *)(iVar2 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puStack_68 = puStack_64;
  puStack_64 = (undefined *)uStack_60;
  uStack_60 = extraout_r2;
  if (cRam0141c06c == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    cRam0141c06c = '\x01';
  }
  if (iVar2 == 0) {
    uVar23 = func_0x00e899f0();
    iVar2 = (int)uVar23;
    *(int *)(iVar2 + 0x38) = (int)((ulonglong)uVar23 >> 0x20);
    *(undefined4 *)(iVar2 + 0x3c) = extraout_r2_00;
    *(undefined4 *)(iVar2 + 0x40) = extraout_r3_00;
    *(undefined **)(iVar2 + 0x44) = puStack_68;
    return iVar2;
  }
  uVar4 = UnityEngine.GameObject::get_transform(iVar2,0);
  iVar2 = *(int *)PTR_DAT_0127c7d4;
  puVar11 = puStack_3c;
  if (cVar21 == '\0') {
    if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar19 = &uStack_54;
    uVar15 = uVar4;
    puVar10 = puStack_68;
    puVar14 = puStack_64;
    uVar5 = uStack_60;
    ppppppuVar18 = ppppppuStack_5c;
    uVar4 = extraout_r3;
    uVar20 = uStack_58;
  }
  else {
    if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar14 = puStack_64;
    ppiStack_6c = (int **)puStack_3c;
    puVar19 = &uStack_70;
    if (cRam0141c064 == '\0') {
      uVar9 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
      cRam0141c064 = '\x01';
    }
    uVar5 = uStack_60;
    if (uVar4 != 0) {
      iVar2 = UnityEngine.Component::get_gameObject(uVar4,0);
      puVar11 = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = 0;
      if (iVar2 != 0) {
        puVar14 = (undefined *)0x0;
        UnityEngine.GameObject::SetActive(iVar2,1,0);
        uVar5 = UnityEngine.Transform::get_childCount(uVar4,0);
        while( true ) {
          if ((int)uVar5 <= (int)puVar14) {
            iVar6 = 0;
            iVar3 = UnityEngine.Transform::get_childCount(uVar4,0);
            iVar2 = iVar3;
            if (0 < iVar3) {
              do {
                uVar9 = UnityEngine.Transform::GetChild(uVar4,iVar6,0);
                iVar2 = *(int *)puVar11;
                if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  iVar2 = func_0x00e97f1c();
                }
                iVar2 = NGUITools::Activate(iVar2,uVar9);
                iVar6 = iVar6 + 1;
              } while (iVar6 < iVar3);
            }
            return iVar2;
          }
          iVar2 = UnityEngine.Transform::GetChild(uVar4,puVar14,0);
          if ((iVar2 == 0) || (iVar2 = UnityEngine.Component::get_gameObject(iVar2,0), iVar2 == 0))
          break;
          iVar2 = UnityEngine.GameObject::get_activeSelf(iVar2,0);
          if (iVar2 != 0) {
            return iVar2;
          }
          puVar14 = (undefined *)((int)puVar14 + 1);
        }
      }
    }
    func_0x00e899f0();
    uVar15 = extraout_r1;
    puVar10 = (undefined *)0x141c064;
    ppppppuVar18 = &ppppppuStack_5c;
    uVar20 = 0x414b7;
  }
  puVar19[-1] = uVar20;
  puVar19[-2] = (uint)ppppppuVar18;
  puVar19[-3] = (uint)puVar14;
  puVar19[-4] = (uint)puVar10;
  if (cRam0141c068 == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    cRam0141c068 = '\x01';
  }
  if (uVar15 != 0) {
    iVar2 = UnityEngine.Component::get_gameObject(uVar15,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar2 != 0) {
      uVar4 = puVar19[-4];
      uVar15 = puVar19[-3];
      puVar19[-1] = puVar19[-1];
      puVar19[-2] = puVar19[-2];
      puVar19[-3] = uVar5;
      puVar19[-4] = uVar15;
      puVar19[-5] = uVar4;
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*pcRam01423e94)(iVar2,0);
      return iVar2;
    }
  }
  func_0x00e899f0();
  puVar19[-5] = 0x4152b;
  puVar19[-6] = (uint)(puVar19 + -2);
  puVar19[-7] = uVar5;
  puVar19[-8] = 0x141c068;
  puVar19[-9] = 0;
  puVar19[-10] = (uint)puVar11;
  puVar19[-0xb] = uVar4;
  if (cRam0141c070 == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    cRam0141c070 = '\x01';
  }
  if (extraout_r1_00 != 0) {
    iVar2 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
    uVar4 = 0;
    if (iVar2 != 0) {
      iVar6 = UnityEngine.Transform::get_childCount(iVar2,0);
      puVar11 = PTR_DAT_0127c7d4;
      iVar3 = iVar6;
      if (extraout_r2_01 == 0) {
        if (0 < iVar6) {
          iVar16 = 0;
          do {
            uVar9 = UnityEngine.Transform::GetChild(iVar2,iVar16,0);
            iVar3 = *(int *)puVar11;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              iVar3 = func_0x00e97f1c();
            }
            iVar3 = NGUITools::Deactivate(iVar3,uVar9);
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar6);
        }
      }
      else if (0 < iVar6) {
        iVar16 = 0;
        do {
          uVar9 = UnityEngine.Transform::GetChild(iVar2,iVar16,0);
          iVar3 = *(int *)puVar11;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            iVar3 = func_0x00e97f1c();
          }
          iVar3 = NGUITools::Activate(iVar3,uVar9);
          iVar16 = iVar16 + 1;
        } while (iVar16 < iVar6);
      }
      return iVar3;
    }
  }
  func_0x00e899f0();
  puVar19[-0xc] = 0x41615;
  puVar19[-0xd] = (uint)(puVar19 + -6);
  puVar19[-0xe] = extraout_r2_01;
  puVar19[-0xf] = 0x141c070;
  puVar19[-0x10] = extraout_r1_00;
  puVar19[-0x11] = param_6;
  puVar19[-0x12] = (uint)puVar11;
  puVar19[-0x13] = uVar4;
  uVar4 = 0x141c074;
  if (cRam0141c074 == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    cRam0141c074 = '\x01';
  }
  puVar11 = extraout_r1_01;
  uVar5 = extraout_r2_01;
  if (extraout_r1_01 != (undefined *)0x0) {
    UnityEngine.GameObject::set_layer(extraout_r1_01,extraout_r2_02,0);
    iVar2 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
    if (iVar2 != 0) {
      uVar5 = 0;
      iVar6 = UnityEngine.Transform::get_childCount(iVar2,0);
      puVar11 = PTR_DAT_0127c7d4;
      iVar3 = iVar6;
      if (0 < iVar6) {
        do {
          iVar3 = UnityEngine.Transform::GetChild(iVar2,uVar5,0);
          if (iVar3 == 0) goto LAB_000416c0;
          uVar4 = UnityEngine.Component::get_gameObject(iVar3,0);
          iVar3 = *(int *)puVar11;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            iVar3 = func_0x00e97f1c();
          }
          iVar3 = NGUITools::SetLayer(iVar3,uVar4,extraout_r2_02);
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < iVar6);
      }
      return iVar3;
    }
  }
LAB_000416c0:
  puVar7 = (undefined4 *)func_0x00e899f0();
  puVar19[-0x14] = 0x416c5;
  puVar19[-0x15] = (uint)(puVar19 + -0xd);
  puVar19[-0x16] = uVar5;
  puVar19[-0x17] = uVar4;
  puVar19[-0x18] = (uint)puVar11;
  puVar19[-0x19] = extraout_r2_02;
  puVar12 = (undefined8 *)((uint)(puVar19 + -0x1d) & 0xfffffff0);
  *puVar12 = CONCAT44(param_3,param_3);
  puVar12[1] = unaff_d9;
  dVar22 = (double)func_0x00e0c234(SUB84((double)extraout_r2_03,0),
                                   (int)((ulonglong)(double)extraout_r2_03 >> 0x20),puVar12 + -1);
  fVar17 = (float)puVar19[-0x13];
  if (0.0 <= extraout_r2_03) {
    if (dVar22 == 0.5) {
      dVar22 = (double)puVar12[-1];
      uVar9 = (undefined4)((ulonglong)dVar22 >> 0x20);
      func_0x00e0c230(SUB84(dVar22,0),uVar9);
      uVar23 = FloatVectorAdd(CONCAT44(uVar9,(float)dVar22),0x3f8000003f800000,2);
      uVar9 = (undefined4)uVar23;
    }
    else {
      uVar23 = FloatVectorAdd(CONCAT44(extraout_r2_03,extraout_r2_03),0x3f0000003f000000,2);
      uVar9 = func_0x00e0c228((int)uVar23);
    }
  }
  else if (dVar22 == -0.5) {
    dVar22 = (double)puVar12[-1];
    uVar9 = (undefined4)((ulonglong)dVar22 >> 0x20);
    func_0x00e0c230(SUB84(dVar22,0),uVar9);
    uVar23 = FloatVectorAdd(CONCAT44(uVar9,(float)dVar22),0xbf800000bf800000,2);
    uVar9 = (undefined4)uVar23;
  }
  else {
    uVar23 = FloatVectorAdd(CONCAT44(extraout_r2_03,extraout_r2_03),0xbf000000bf000000,2);
    uVar9 = func_0x00e0c22c((int)uVar23);
  }
  dVar22 = (double)func_0x00e0c234(SUB84((double)extraout_r3_01,0),
                                   (int)((ulonglong)(double)extraout_r3_01 >> 0x20),puVar12 + -1);
  if (0.0 <= extraout_r3_01) {
    if (dVar22 == 0.5) {
      dVar22 = (double)puVar12[-1];
      uVar8 = (undefined4)((ulonglong)dVar22 >> 0x20);
      func_0x00e0c230(SUB84(dVar22,0),uVar8);
      uVar23 = FloatVectorAdd(CONCAT44(uVar8,(float)dVar22),0x3f8000003f800000,2);
      uVar8 = (undefined4)uVar23;
    }
    else {
      uVar23 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0x3f0000003f000000,2);
      uVar8 = func_0x00e0c228((int)uVar23);
    }
  }
  else if (dVar22 == -0.5) {
    dVar22 = (double)puVar12[-1];
    uVar8 = (undefined4)((ulonglong)dVar22 >> 0x20);
    func_0x00e0c230(SUB84(dVar22,0),uVar8);
    uVar23 = FloatVectorAdd(CONCAT44(uVar8,(float)dVar22),0xbf800000bf800000,2);
    uVar8 = (undefined4)uVar23;
  }
  else {
    uVar23 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0xbf000000bf000000,2);
    uVar8 = func_0x00e0c22c((int)uVar23);
  }
  dVar22 = (double)func_0x00e0c234(SUB84((double)fVar17,0),(int)((ulonglong)(double)fVar17 >> 0x20),
                                   puVar12 + -1);
  if (0.0 <= fVar17) {
    if (dVar22 == 0.5) {
      dVar22 = (double)puVar12[-1];
      iVar3 = func_0x00e0c230(SUB84(dVar22,0),(int)((ulonglong)dVar22 >> 0x20));
      uVar23 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar22),0x3f8000003f800000,2);
      iVar2 = (int)uVar23;
      goto LAB_000418d0;
    }
    uVar23 = FloatVectorAdd(CONCAT44(fVar17,fVar17),0x3f0000003f000000,2);
    iVar3 = func_0x00e0c228((int)uVar23);
  }
  else {
    if (dVar22 == -0.5) {
      dVar22 = (double)puVar12[-1];
      iVar3 = func_0x00e0c230(SUB84(dVar22,0),(int)((ulonglong)dVar22 >> 0x20));
      uVar23 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar22),0xbf800000bf800000,2);
      iVar2 = (int)uVar23;
      goto LAB_000418d0;
    }
    uVar23 = FloatVectorAdd(CONCAT44(fVar17,fVar17),0xbf000000bf000000,2);
    iVar3 = func_0x00e0c22c((int)uVar23);
  }
  iVar2 = iVar3;
LAB_000418d0:
  puVar7[2] = iVar2;
  *puVar7 = uVar9;
  puVar7[1] = uVar8;
  return iVar3;
}



// void TweenColor__set_color (TweenColor_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x29f48

undefined4
TweenColor::set_color(int param_1,uint param_2,int param_3,uint param_4,undefined *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint uVar9;
  int extraout_r1_01;
  undefined *extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  float extraout_r2_02;
  undefined4 extraout_r3;
  float extraout_r3_00;
  undefined *puVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined *puVar13;
  int iVar14;
  float fVar15;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char cVar16;
  uint *puVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 uVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar19;
  double dVar20;
  uint uStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x88),0,0);
  if (iVar2 == 1) {
    cVar16 = '\0';
    if (*(int *)(param_1 + 0x88) == 0) goto LAB_0002e020;
    puStack_28 = param_5;
    UIWidget::set_color(*(int *)(param_1 + 0x88),param_2,param_3,param_4);
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x8c),0,0);
  if (iVar2 == 1) {
    cVar16 = '\0';
    if (*(int *)(param_1 + 0x8c) == 0) goto LAB_0002e020;
    unaff_r11 = 0;
    puStack_28 = param_5;
    uStack_24 = 0;
    UnityEngine.Material::set_color(*(int *)(param_1 + 0x8c),param_2,param_3,param_4);
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x90),0,0);
  cVar16 = SBORROW4(iVar2,1);
  if (iVar2 != 1) {
    return extraout_s0;
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    unaff_r11 = 0;
    puStack_28 = param_5;
    uStack_24 = 0;
    UnityEngine.Light::set_color(*(int *)(param_1 + 0x90),param_2,param_3,param_4);
    iVar2 = *(int *)(param_1 + 0x90);
    if (iVar2 != 0) {
      uVar19 = FloatVectorAdd(CONCAT44(param_2,param_2),CONCAT44(param_3,param_3),2);
      uVar19 = FloatVectorAdd(CONCAT44(param_4,param_4),uVar19,2);
      bVar1 = fRam0002e024 < (float)uVar19;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar18 = (*pcRam01424934)(iVar2,bVar1);
      return uVar18;
    }
  }
LAB_0002e020:
  iVar2 = func_0x00e899f0();
  if (cVar16 != '\0') {
    *(undefined1 *)(iVar2 + 0x14) = 1;
    puStack_2c = (undefined *)0x2e025;
    uStack_34 = param_2;
    puStack_30 = (undefined *)((int)register0x00000054 + -8);
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar18 = (*pcRam014249f4)(iVar2);
    return uVar18;
  }
  pcVar12 = (char *)((param_2 & 0xffff | 0x13e0000) + 0x2e046);
  if (*pcVar12 == '\0') {
    uVar18 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar18;
    *pcVar12 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
  if (iVar3 != 1) {
    return extraout_s0_00;
  }
  cVar16 = *(char *)(iVar2 + 0x14);
  iVar2 = *(int *)(iVar2 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puStack_2c = puStack_28;
  puStack_28 = (undefined *)uStack_24;
  uStack_24 = param_3;
  if (cRam0141c06c == '\0') {
    uVar18 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar18;
    cRam0141c06c = '\x01';
  }
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    *(undefined4 *)(iVar2 + 0x38) = extraout_r1;
    *(undefined4 *)(iVar2 + 0x3c) = extraout_r2;
    *(undefined4 *)(iVar2 + 0x40) = extraout_r3;
    *(undefined **)(iVar2 + 0x44) = puStack_2c;
    return extraout_s0_01;
  }
  uVar4 = UnityEngine.GameObject::get_transform(iVar2,0);
  iVar2 = *(int *)PTR_DAT_0127c7d4;
  if (cVar16 == '\0') {
    if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar17 = (uint *)((int)register0x00000054 + -0x18);
    uVar9 = uVar4;
    puVar10 = puStack_2c;
    puVar13 = puStack_28;
    iVar2 = uStack_24;
  }
  else {
    if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = uStack_24;
    puVar13 = puStack_28;
    unaff_r8 = (int)register0x00000054 + -0x20;
    puStack_30 = param_5;
    puVar17 = &uStack_34;
    uStack_34 = param_4;
    if (cRam0141c064 == '\0') {
      uVar18 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar18;
      cRam0141c064 = '\x01';
    }
    if (uVar4 != 0) {
      iVar3 = UnityEngine.Component::get_gameObject(uVar4,0);
      param_5 = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = 0;
      if (iVar3 != 0) {
        puVar13 = (undefined *)0x0;
        UnityEngine.GameObject::SetActive(iVar3,1,0);
        iVar2 = UnityEngine.Transform::get_childCount(uVar4,0);
        while( true ) {
          if (iVar2 <= (int)puVar13) {
            iVar3 = 0;
            iVar2 = UnityEngine.Transform::get_childCount(uVar4,0);
            uVar18 = extraout_s0_03;
            if (0 < iVar2) {
              do {
                uVar18 = UnityEngine.Transform::GetChild(uVar4,iVar3,0);
                iVar14 = *(int *)param_5;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  iVar14 = func_0x00e97f1c();
                }
                uVar18 = NGUITools::Activate(iVar14,uVar18);
                iVar3 = iVar3 + 1;
              } while (iVar3 < iVar2);
            }
            return uVar18;
          }
          iVar3 = UnityEngine.Transform::GetChild(uVar4,puVar13,0);
          if ((iVar3 == 0) || (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 == 0))
          break;
          iVar3 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
          if (iVar3 != 0) {
            return extraout_s0_02;
          }
          puVar13 = (undefined *)((int)puVar13 + 1);
        }
      }
    }
    unaff_r10 = 0x414b7;
    func_0x00e899f0();
    uVar9 = extraout_r1_00;
    puVar10 = (undefined *)0x141c064;
    param_4 = uVar4;
  }
  *(undefined4 *)((int)puVar17 + -4) = unaff_r10;
  *(int *)((int)puVar17 + -8) = unaff_r8;
  *(int *)((int)puVar17 + -0xc) = (int)puVar13;
  *(undefined4 *)((int)puVar17 + -0x10) = puVar10;
  if (cRam0141c068 == '\0') {
    uVar18 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar18;
    cRam0141c068 = '\x01';
  }
  if (uVar9 != 0) {
    iVar3 = UnityEngine.Component::get_gameObject(uVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar3 != 0) {
      uVar18 = *(undefined4 *)((int)puVar17 + -0x10);
      iVar14 = *(int *)((int)puVar17 + -0xc);
      *(undefined4 *)((int)puVar17 + -4) = *(undefined4 *)((int)puVar17 + -4);
      *(undefined4 *)((int)puVar17 + -8) = *(undefined4 *)((int)puVar17 + -8);
      *(int *)((int)puVar17 + -0xc) = iVar2;
      *(int *)((int)puVar17 + -0x10) = iVar14;
      *(undefined4 *)((int)puVar17 + -0x14) = uVar18;
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar18 = (*pcRam01423e94)(iVar3,0);
      return uVar18;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar17 + -0x14) = 0x4152b;
  *(undefined1 **)((int)puVar17 + -0x18) = (undefined1 *)((int)puVar17 + -8);
  *(int *)((int)puVar17 + -0x1c) = iVar2;
  *(undefined4 *)((int)puVar17 + -0x20) = 0x141c068;
  *(undefined4 *)((int)puVar17 + -0x24) = 0;
  *(undefined **)((int)puVar17 + -0x28) = param_5;
  *(uint *)((int)puVar17 + -0x2c) = param_4;
  if (cRam0141c070 == '\0') {
    uVar18 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar18;
    cRam0141c070 = '\x01';
  }
  if (extraout_r1_01 != 0) {
    iVar2 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
    param_4 = 0;
    if (iVar2 != 0) {
      iVar3 = UnityEngine.Transform::get_childCount(iVar2,0);
      puVar13 = PTR_DAT_0127c7d4;
      uVar18 = extraout_s0_04;
      if (extraout_r2_00 == 0) {
        if (0 < iVar3) {
          iVar14 = 0;
          do {
            uVar18 = UnityEngine.Transform::GetChild(iVar2,iVar14,0);
            iVar5 = *(int *)puVar13;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              iVar5 = func_0x00e97f1c();
            }
            uVar18 = NGUITools::Deactivate(iVar5,uVar18);
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar3);
        }
      }
      else if (0 < iVar3) {
        iVar14 = 0;
        do {
          uVar18 = UnityEngine.Transform::GetChild(iVar2,iVar14,0);
          iVar5 = *(int *)puVar13;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar18 = NGUITools::Activate(iVar5,uVar18);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar3);
      }
      return uVar18;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar17 + -0x30) = 0x41615;
  *(undefined1 **)((int)puVar17 + -0x34) = (undefined1 *)((int)puVar17 + -0x18);
  *(int *)((int)puVar17 + -0x38) = extraout_r2_00;
  *(undefined4 *)((int)puVar17 + -0x3c) = 0x141c070;
  *(int *)((int)puVar17 + -0x40) = extraout_r1_01;
  *(undefined4 *)((int)puVar17 + -0x44) = unaff_r11;
  *(undefined **)((int)puVar17 + -0x48) = param_5;
  *(uint *)((int)puVar17 + -0x4c) = param_4;
  uVar18 = 0x141c074;
  if (cRam0141c074 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c074 = '\x01';
  }
  puVar13 = extraout_r1_02;
  iVar2 = extraout_r2_00;
  if (extraout_r1_02 != (undefined *)0x0) {
    UnityEngine.GameObject::set_layer(extraout_r1_02,extraout_r2_01,0);
    iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_02,0);
    if (iVar3 != 0) {
      iVar2 = 0;
      iVar14 = UnityEngine.Transform::get_childCount(iVar3,0);
      puVar13 = PTR_DAT_0127c7d4;
      uVar6 = extraout_s0_05;
      if (0 < iVar14) {
        do {
          iVar5 = UnityEngine.Transform::GetChild(iVar3,iVar2,0);
          if (iVar5 == 0) goto LAB_000416c0;
          uVar18 = UnityEngine.Component::get_gameObject(iVar5,0);
          iVar5 = *(int *)puVar13;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar6 = NGUITools::SetLayer(iVar5,uVar18,extraout_r2_01);
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar14);
      }
      return uVar6;
    }
  }
LAB_000416c0:
  puVar7 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar17 + -0x50) = 0x416c5;
  *(undefined1 **)((int)puVar17 + -0x54) = (undefined1 *)((int)puVar17 + -0x34);
  *(int *)((int)puVar17 + -0x58) = iVar2;
  *(undefined4 *)((int)puVar17 + -0x5c) = uVar18;
  *(undefined **)((int)puVar17 + -0x60) = puVar13;
  *(undefined4 *)((int)puVar17 + -100) = extraout_r2_01;
  puVar11 = (undefined8 *)((uint)((int)puVar17 + -0x74) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  dVar20 = (double)func_0x00e0c234(SUB84((double)extraout_r2_02,0),
                                   (int)((ulonglong)(double)extraout_r2_02 >> 0x20),puVar11 + -1);
  fVar15 = *(float *)((int)puVar17 + -0x4c);
  if (0.0 <= extraout_r2_02) {
    if (dVar20 == 0.5) {
      dVar20 = (double)puVar11[-1];
      uVar18 = (undefined4)((ulonglong)dVar20 >> 0x20);
      func_0x00e0c230(SUB84(dVar20,0),uVar18);
      uVar19 = FloatVectorAdd(CONCAT44(uVar18,(float)dVar20),0x3f8000003f800000,2);
      uVar18 = (undefined4)uVar19;
    }
    else {
      uVar19 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0x3f0000003f000000,2);
      uVar18 = func_0x00e0c228((int)uVar19);
    }
  }
  else if (dVar20 == -0.5) {
    dVar20 = (double)puVar11[-1];
    uVar18 = (undefined4)((ulonglong)dVar20 >> 0x20);
    func_0x00e0c230(SUB84(dVar20,0),uVar18);
    uVar19 = FloatVectorAdd(CONCAT44(uVar18,(float)dVar20),0xbf800000bf800000,2);
    uVar18 = (undefined4)uVar19;
  }
  else {
    uVar19 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0xbf000000bf000000,2);
    uVar18 = func_0x00e0c22c((int)uVar19);
  }
  dVar20 = (double)func_0x00e0c234(SUB84((double)extraout_r3_00,0),
                                   (int)((ulonglong)(double)extraout_r3_00 >> 0x20),puVar11 + -1);
  if (0.0 <= extraout_r3_00) {
    if (dVar20 == 0.5) {
      dVar20 = (double)puVar11[-1];
      uVar6 = (undefined4)((ulonglong)dVar20 >> 0x20);
      func_0x00e0c230(SUB84(dVar20,0),uVar6);
      uVar19 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar20),0x3f8000003f800000,2);
      uVar6 = (undefined4)uVar19;
    }
    else {
      uVar19 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2);
      uVar6 = func_0x00e0c228((int)uVar19);
    }
  }
  else if (dVar20 == -0.5) {
    dVar20 = (double)puVar11[-1];
    uVar6 = (undefined4)((ulonglong)dVar20 >> 0x20);
    func_0x00e0c230(SUB84(dVar20,0),uVar6);
    uVar19 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar20),0xbf800000bf800000,2);
    uVar6 = (undefined4)uVar19;
  }
  else {
    uVar19 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0xbf000000bf000000,2);
    uVar6 = func_0x00e0c22c((int)uVar19);
  }
  dVar20 = (double)func_0x00e0c234(SUB84((double)fVar15,0),(int)((ulonglong)(double)fVar15 >> 0x20),
                                   puVar11 + -1);
  if (0.0 <= fVar15) {
    if (dVar20 == 0.5) {
      dVar20 = (double)puVar11[-1];
      func_0x00e0c230(SUB84(dVar20,0),(int)((ulonglong)dVar20 >> 0x20));
      uVar19 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar20),0x3f8000003f800000,2);
      uVar8 = (undefined4)uVar19;
    }
    else {
      uVar19 = FloatVectorAdd(CONCAT44(fVar15,fVar15),0x3f0000003f000000,2);
      uVar8 = func_0x00e0c228((int)uVar19);
    }
  }
  else if (dVar20 == -0.5) {
    dVar20 = (double)puVar11[-1];
    func_0x00e0c230(SUB84(dVar20,0),(int)((ulonglong)dVar20 >> 0x20));
    uVar19 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar20),0xbf800000bf800000,2);
    uVar8 = (undefined4)uVar19;
  }
  else {
    uVar19 = FloatVectorAdd(CONCAT44(fVar15,fVar15),0xbf000000bf000000,2);
    uVar8 = func_0x00e0c22c((int)uVar19);
  }
  puVar7[2] = uVar8;
  *puVar7 = uVar18;
  puVar7[1] = uVar6;
  return uVar8;
}



// void TweenColor___ctor (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x42a60

void TweenColor::_ctor(int param_1)

{
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  UnityEngine.Color::get_white(&uStack_20,0,0);
  *(undefined8 *)(param_1 + 100) = uStack_20;
  *(undefined8 *)(param_1 + 0x6c) = uStack_18;
  UnityEngine.Color::get_white(&uStack_30,0,0);
  *(undefined8 *)(param_1 + 0x74) = uStack_30;
  *(undefined8 *)(param_1 + 0x7c) = uStack_28;
  UITweener::_ctor(param_1,0);
  return;
}



// UnityEngine_Color_o TweenColor__get_color (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x42aa4

void TweenColor::get_color(undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_2 + 0x88),0,0);
  if (iVar1 == 1) {
    puVar2 = *(undefined8 **)(param_2 + 0x88);
    if (puVar2 != (undefined8 *)0x0) {
      puVar2 = puVar2 + 3;
    }
    uVar3 = puVar2[1];
    *param_1 = *puVar2;
    param_1[1] = uVar3;
    return;
  }
  do {
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_2 + 0x90),0,0);
    if (iVar1 == 1) {
      if (*(int *)(param_2 + 0x90) != 0) {
        UnityEngine.Light::get_color(param_1,*(int *)(param_2 + 0x90),0);
        return;
      }
    }
    else {
      iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_2 + 0x8c),0,0);
      if (iVar1 != 1) {
        UnityEngine.Color::get_black(param_1,0,0);
        return;
      }
      if (*(int *)(param_2 + 0x8c) != 0) {
        UnityEngine.Material::get_color(param_1,*(int *)(param_2 + 0x8c),0);
        return;
      }
    }
    func_0x00e899f0();
  } while( true );
}



// void TweenColor__Awake (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x42b2c

void TweenColor::Awake(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141c13c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c664;
  }
  else {
    uVar3 = func_0x00e8e864(0x800000c3);
    *(undefined4 *)PTR_DAT_0127c664 = uVar3;
    cRam0141c13c = '\x01';
  }
  uVar3 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>(param_1,uVar3);
  *(undefined4 *)(param_1 + 0x88) = uVar3;
  iVar1 = UnityEngine.Component::get_renderer(param_1,0);
  iVar2 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      uVar4 = func_0x00e899f0();
      iVar1 = (int)uVar4;
      UnityEngine.Color::Lerp
                (&uStack_38,0,*(undefined4 *)(iVar1 + 100),*(undefined4 *)(iVar1 + 0x68),
                 *(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70),
                 *(undefined4 *)(iVar1 + 0x74),*(undefined4 *)(iVar1 + 0x78),
                 *(undefined4 *)(iVar1 + 0x7c),*(undefined4 *)(iVar1 + 0x80),
                 (int)((ulonglong)uVar4 >> 0x20),0);
      set_color(iVar1,uStack_38,uStack_34,uStack_30,uStack_2c);
      return;
    }
    uVar3 = UnityEngine.Renderer::get_material(iVar1,0);
    *(undefined4 *)(param_1 + 0x8c) = uVar3;
  }
  uVar3 = UnityEngine.Component::get_light(param_1,0);
  *(undefined4 *)(param_1 + 0x90) = uVar3;
  return;
}



// void TweenColor__OnUpdate (TweenColor_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42bb4

void TweenColor::OnUpdate(int param_1,undefined4 param_2)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  UnityEngine.Color::Lerp
            (&uStack_28,0,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
             *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
             *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78),
             *(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80),param_2,0);
  set_color(param_1,uStack_28,uStack_24,uStack_20,uStack_1c);
  return;
}



