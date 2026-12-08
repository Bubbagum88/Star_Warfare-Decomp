// TweenColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// TweenColor_o* TweenColor__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x29e74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenColor *
TweenColor::Begin(void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Color color,
                 void *method)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  TweenColor *pTVar4;
  int iVar5;
  undefined4 uVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  TweenColor *extraout_r0;
  TweenColor *pTVar9;
  void *pvVar10;
  TweenColor *extraout_r0_00;
  TweenColor *extraout_r0_01;
  TweenColor *extraout_r0_02;
  undefined4 *puVar11;
  void *method_00;
  UnityEngine_Component *extraout_r1;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_GameObject *__this_02;
  undefined4 uVar12;
  int extraout_r2;
  float extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar13;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  int value;
  float extraout_r2_08;
  uint in_r3;
  UnityEngine_Transform *extraout_r3;
  undefined4 extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  float extraout_r3_03;
  UnityEngine_GameObject *pUVar14;
  undefined *puVar15;
  UnityEngine_GameObject *pUVar16;
  undefined8 *puVar17;
  char *pcVar18;
  undefined *index;
  int iVar19;
  float fVar20;
  undefined4 ******ppppppuVar21;
  undefined4 ******unaff_r8;
  undefined *puVar22;
  void **ppvVar23;
  char cVar24;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Color UVar25;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar27 [16];
  undefined8 unaff_d9;
  ulonglong in_d16;
  undefined8 uVar28;
  double dVar29;
  ulonglong in_d17;
  uint in_stack_00000004;
  void *pvStack_70;
  undefined1 **ppuStack_6c;
  undefined *puStack_68;
  undefined *puStack_64;
  int iStack_60;
  undefined4 ******ppppppuStack_5c;
  uint uStack_58;
  undefined1 auStack_54 [8];
  TweenColor *pTStack_4c;
  UnityEngine_GameObject *pUStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 auStack_38 [8];
  UnityEngine_ReferenceData UStack_30;
  
  if (cRam0141c140 != '\x01') {
    unaff_r8 = (undefined4 ******)0x141c140;
    uVar6 = func_0x00e8e864(0x800000c5);
    *(undefined4 *)PTR_DAT_0127c868 = uVar6;
    cRam0141c140 = '\x01';
    duration = extraout_s0;
  }
  pTVar4 = (TweenColor *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (pTVar4 != (TweenColor *)0x0) {
    UVar25 = get_color((TweenColor *)auStack_38,pTVar4);
    uVar1 = in_d16 & 0xffff0000ffff0000 | (ulonglong)in_r3 & 0xffff;
    (pTVar4->from).r = (float)auStack_38._0_4_;
    (pTVar4->from).g = (float)auStack_38._4_4_;
    *(UnityEngine_ReferenceData *)&(pTVar4->from).b = UStack_30;
    uVar2 = in_d17 & 0xffff0000ffff0000 | (ulonglong)in_stack_00000004 & 0xffff;
    (pTVar4->to).r = (float)(int)uVar1;
    (pTVar4->to).g = (float)(int)(uVar1 >> 0x20);
    (pTVar4->to).b = (float)(int)uVar2;
    (pTVar4->to).a = (float)(int)(uVar2 >> 0x20);
    if ((float)method <= 0.0) {
      UITweener::Sample((UITweener *)pTVar4,UVar25.r,false,(void *)0x1);
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar4,false,(void *)0x0);
    }
    return pTVar4;
  }
  iVar5 = func_0x00e899f0();
  UVar25.g = (float)extraout_var._0_4_;
  UVar25.b = (float)extraout_var._4_4_;
  UVar25.a = (float)extraout_var._8_4_;
  UVar25.r = extraout_s0_00;
  uStack_40 = 0x2df47;
  ppppppuStack_5c = unaff_r8;
  uStack_58 = in_r3;
  pTStack_4c = pTVar4;
  pUStack_48 = go;
  puStack_44 = auStack_38 + 0x30;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x88),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    cVar24 = '\0';
    if (*(UIWidget **)(iVar5 + 0x88) != (UIWidget *)0x0) {
      puStack_64 = puStack_3c;
      UIWidget::set_color(*(UIWidget **)(iVar5 + 0x88),UVar25,method_00);
      goto LAB_0002df86;
    }
  }
  else {
LAB_0002df86:
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x8c),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      cVar24 = '\0';
      if (*(UnityEngine_Material **)(iVar5 + 0x8c) == (UnityEngine_Material *)0x0)
      goto LAB_0002e020;
      in_stack_00000004 = 0;
      puStack_64 = puStack_3c;
      iStack_60 = 0;
      UnityEngine.Material::set_color(*(UnityEngine_Material **)(iVar5 + 0x8c),UVar25,method_00);
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x90),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pTVar4 = (TweenColor *)(uint)bVar3;
    cVar24 = SBORROW4((int)pTVar4,1);
    if (pTVar4 != (TweenColor *)0x1) {
      return pTVar4;
    }
    if (*(UnityEngine_Light **)(iVar5 + 0x90) != (UnityEngine_Light *)0x0) {
      in_stack_00000004 = 0;
      puStack_64 = puStack_3c;
      iStack_60 = 0;
      UnityEngine.Light::set_color(*(UnityEngine_Light **)(iVar5 + 0x90),UVar25,method_00);
      iVar5 = *(int *)(iVar5 + 0x90);
      if (iVar5 != 0) {
        uVar28 = FloatVectorAdd(CONCAT44(method_00,method_00),CONCAT44(extraout_r2,extraout_r2),2);
        uVar28 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),uVar28,2);
        if (pcRam01424934 == (code *)0x0) {
          pcRam01424934 =
               (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pTVar4 = (TweenColor *)(*pcRam01424934)(iVar5,0.01 < (float)uVar28);
        return pTVar4;
      }
    }
  }
LAB_0002e020:
  iVar5 = func_0x00e899f0();
  if (cVar24 != '\0') {
    *(undefined1 *)(iVar5 + 0x14) = 1;
    puStack_68 = (undefined *)0x2e025;
    pvStack_70 = method_00;
    ppuStack_6c = &puStack_44;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pTVar4 = (TweenColor *)(*pcRam014249f4)(iVar5);
    return pTVar4;
  }
  pcVar18 = (char *)(((uint)method_00 & 0xffff | 0x13e0000) + 0x2e046);
  if (*pcVar18 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    *pcVar18 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((TweenColor *)(uint)bVar3 != (TweenColor *)0x1) {
    return (TweenColor *)(uint)bVar3;
  }
  cVar24 = *(char *)(iVar5 + 0x14);
  pUVar14 = *(UnityEngine_GameObject **)(iVar5 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puStack_68 = puStack_64;
  puStack_64 = (undefined *)iStack_60;
  iStack_60 = extraout_r2;
  if (cRam0141c06c == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c06c = '\x01';
  }
  if (pUVar14 == (UnityEngine_GameObject *)0x0) {
    uVar28 = func_0x00e899f0();
    pTVar4 = (TweenColor *)uVar28;
    pTVar4->delay = (float)((ulonglong)uVar28 >> 0x20);
    pTVar4->duration = extraout_r2_00;
    *(undefined4 *)&pTVar4->steeperCurves = extraout_r3_00;
    pTVar4->tweenGroup = (int)puStack_68;
    return pTVar4;
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  puVar22 = puStack_3c;
  if (cVar24 == '\0') {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppvVar23 = (void **)auStack_54;
    __this_00 = (UnityEngine_Component *)pUVar7;
    puVar15 = puStack_68;
    index = puStack_64;
    iVar5 = iStack_60;
    ppppppuVar21 = ppppppuStack_5c;
    pUVar7 = extraout_r3;
  }
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    index = puStack_64;
    ppuStack_6c = (undefined1 **)puStack_3c;
    ppvVar23 = &pvStack_70;
    if (cRam0141c064 == '\0') {
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      cRam0141c064 = '\x01';
    }
    iVar5 = iStack_60;
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      puVar22 = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = 0;
      if (pUVar14 != (UnityEngine_GameObject *)0x0) {
        index = (undefined *)0x0;
        UnityEngine.GameObject::SetActive(pUVar14,true,(void *)0x0);
        iVar5 = UnityEngine.Transform::get_childCount(pUVar7,(void *)0x0);
        while( true ) {
          if (iVar5 <= (int)index) {
            iVar5 = 0;
            pTVar9 = (TweenColor *)UnityEngine.Transform::get_childCount(pUVar7,(void *)0x0);
            pTVar4 = pTVar9;
            if (0 < (int)pTVar9) {
              do {
                pUVar8 = UnityEngine.Transform::GetChild(pUVar7,iVar5,(void *)0x0);
                pvVar10 = *(void **)puVar22;
                pvVar13 = extraout_r2_01;
                if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar10 + 0x60) == 0)) {
                  pvVar10 = (void *)func_0x00e97f1c();
                  pvVar13 = extraout_r2_02;
                }
                NGUITools::Activate(pvVar10,pUVar8,pvVar13);
                iVar5 = iVar5 + 1;
                pTVar4 = extraout_r0;
              } while (iVar5 < (int)pTVar9);
            }
            return pTVar4;
          }
          pUVar8 = UnityEngine.Transform::GetChild(pUVar7,(int)index,(void *)0x0);
          if ((pUVar8 == (UnityEngine_Transform *)0x0) ||
             (pUVar14 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar8,(void *)0x0),
             pUVar14 == (UnityEngine_GameObject *)0x0)) break;
          bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar14,(void *)0x0);
          if ((TweenColor *)(uint)bVar3 != (TweenColor *)0x0) {
            return (TweenColor *)(uint)bVar3;
          }
          index = (undefined *)((int)index + 1);
        }
      }
    }
    func_0x00e899f0();
    __this_00 = extraout_r1;
    puVar15 = (undefined *)0x141c064;
    ppppppuVar21 = &ppppppuStack_5c;
    uStack_58 = 0x414b7;
  }
  *(uint *)((int)ppvVar23 + -4) = uStack_58;
  *(undefined4 *******)((int)ppvVar23 + -8) = ppppppuVar21;
  *(int *)((int)ppvVar23 + -0xc) = (int)index;
  *(undefined4 *)((int)ppvVar23 + -0x10) = puVar15;
  if (cRam0141c068 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c068 = '\x01';
  }
  if (__this_00 != (UnityEngine_Component *)0x0) {
    pUVar14 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar14 != (UnityEngine_GameObject *)0x0) {
      uVar6 = *(undefined4 *)((int)ppvVar23 + -0x10);
      iVar19 = *(int *)((int)ppvVar23 + -0xc);
      *(undefined4 *)((int)ppvVar23 + -4) = *(undefined4 *)((int)ppvVar23 + -4);
      *(undefined4 *)((int)ppvVar23 + -8) = *(undefined4 *)((int)ppvVar23 + -8);
      *(int *)((int)ppvVar23 + -0xc) = iVar5;
      *(int *)((int)ppvVar23 + -0x10) = iVar19;
      *(undefined4 *)((int)ppvVar23 + -0x14) = uVar6;
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pTVar4 = (TweenColor *)(*pcRam01423e94)(pUVar14,0);
      return pTVar4;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)ppvVar23 + -0x14) = 0x4152b;
  *(undefined1 **)((int)ppvVar23 + -0x18) = (undefined1 *)((int)ppvVar23 + -8);
  *(int *)((int)ppvVar23 + -0x1c) = iVar5;
  *(undefined4 *)((int)ppvVar23 + -0x20) = 0x141c068;
  *(undefined4 *)((int)ppvVar23 + -0x24) = 0;
  *(undefined **)((int)ppvVar23 + -0x28) = puVar22;
  *(UnityEngine_Transform **)((int)ppvVar23 + -0x2c) = pUVar7;
  if (cRam0141c070 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c070 = '\x01';
  }
  if (__this_01 != (UnityEngine_GameObject *)0x0) {
    pUVar8 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    pUVar7 = (UnityEngine_Transform *)0x0;
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      pTVar9 = (TweenColor *)UnityEngine.Transform::get_childCount(pUVar8,(void *)0x0);
      puVar22 = PTR_DAT_0127c7d4;
      pTVar4 = pTVar9;
      if (extraout_r2_03 == 0) {
        if (0 < (int)pTVar9) {
          iVar5 = 0;
          do {
            pUVar7 = UnityEngine.Transform::GetChild(pUVar8,iVar5,(void *)0x0);
            pvVar10 = *(void **)puVar22;
            pvVar13 = extraout_r2_06;
            if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0))
            {
              pvVar10 = (void *)func_0x00e97f1c();
              pvVar13 = extraout_r2_07;
            }
            NGUITools::Deactivate(pvVar10,pUVar7,pvVar13);
            iVar5 = iVar5 + 1;
            pTVar4 = extraout_r0_01;
          } while (iVar5 < (int)pTVar9);
        }
      }
      else if (0 < (int)pTVar9) {
        iVar5 = 0;
        do {
          pUVar7 = UnityEngine.Transform::GetChild(pUVar8,iVar5,(void *)0x0);
          pvVar10 = *(void **)puVar22;
          pvVar13 = extraout_r2_04;
          if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
            pvVar10 = (void *)func_0x00e97f1c();
            pvVar13 = extraout_r2_05;
          }
          NGUITools::Activate(pvVar10,pUVar7,pvVar13);
          iVar5 = iVar5 + 1;
          pTVar4 = extraout_r0_00;
        } while (iVar5 < (int)pTVar9);
      }
      return pTVar4;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)ppvVar23 + -0x30) = 0x41615;
  *(undefined1 **)((int)ppvVar23 + -0x34) = (undefined1 *)((int)ppvVar23 + -0x18);
  *(int *)((int)ppvVar23 + -0x38) = extraout_r2_03;
  *(undefined4 *)((int)ppvVar23 + -0x3c) = 0x141c070;
  *(UnityEngine_GameObject **)((int)ppvVar23 + -0x40) = __this_01;
  *(uint *)((int)ppvVar23 + -0x44) = in_stack_00000004;
  *(undefined **)((int)ppvVar23 + -0x48) = puVar22;
  *(UnityEngine_Transform **)((int)ppvVar23 + -0x4c) = pUVar7;
  pUVar14 = (UnityEngine_GameObject *)0x141c074;
  if (cRam0141c074 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c074 = '\x01';
  }
  pUVar16 = __this_02;
  iVar5 = extraout_r2_03;
  if (__this_02 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer(__this_02,value,(void *)0x0);
    pUVar7 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      iVar5 = 0;
      pTVar9 = (TweenColor *)UnityEngine.Transform::get_childCount(pUVar7,(void *)0x0);
      pUVar16 = (UnityEngine_GameObject *)PTR_DAT_0127c7d4;
      pTVar4 = pTVar9;
      if (0 < (int)pTVar9) {
        do {
          pUVar8 = UnityEngine.Transform::GetChild(pUVar7,iVar5,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000416c0;
          pUVar14 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
          pvVar10 = pUVar16->klass;
          pvVar13 = extraout_r3_01;
          if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
            pvVar10 = (void *)func_0x00e97f1c();
            pvVar13 = extraout_r3_02;
          }
          NGUITools::SetLayer(pvVar10,pUVar14,value,pvVar13);
          iVar5 = iVar5 + 1;
          pTVar4 = extraout_r0_02;
        } while (iVar5 < (int)pTVar9);
      }
      return pTVar4;
    }
  }
LAB_000416c0:
  puVar11 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)ppvVar23 + -0x50) = 0x416c5;
  *(undefined1 **)((int)ppvVar23 + -0x54) = (undefined1 *)((int)ppvVar23 + -0x34);
  *(int *)((int)ppvVar23 + -0x58) = iVar5;
  *(UnityEngine_GameObject **)((int)ppvVar23 + -0x5c) = pUVar14;
  *(UnityEngine_GameObject **)((int)ppvVar23 + -0x60) = pUVar16;
  *(int *)((int)ppvVar23 + -100) = value;
  puVar17 = (undefined8 *)((uint)((int)ppvVar23 + -0x74) & 0xfffffff0);
  *puVar17 = CONCAT44(method,method);
  puVar17[1] = unaff_d9;
  dVar29 = (double)func_0x00e0c234(SUB84((double)extraout_r2_08,0),
                                   (int)((ulonglong)(double)extraout_r2_08 >> 0x20),puVar17 + -1);
  fVar20 = *(float *)((int)ppvVar23 + -0x4c);
  if (0.0 <= extraout_r2_08) {
    if (dVar29 == 0.5) {
      dVar29 = (double)puVar17[-1];
      uVar6 = (undefined4)((ulonglong)dVar29 >> 0x20);
      func_0x00e0c230(SUB84(dVar29,0),uVar6);
      uVar28 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar29),0x3f8000003f800000,2);
      uVar6 = (undefined4)uVar28;
    }
    else {
      uVar28 = FloatVectorAdd(CONCAT44(extraout_r2_08,extraout_r2_08),0x3f0000003f000000,2);
      uVar6 = func_0x00e0c228((int)uVar28);
    }
  }
  else if (dVar29 == -0.5) {
    dVar29 = (double)puVar17[-1];
    uVar6 = (undefined4)((ulonglong)dVar29 >> 0x20);
    func_0x00e0c230(SUB84(dVar29,0),uVar6);
    uVar28 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar29),0xbf800000bf800000,2);
    uVar6 = (undefined4)uVar28;
  }
  else {
    uVar28 = FloatVectorAdd(CONCAT44(extraout_r2_08,extraout_r2_08),0xbf000000bf000000,2);
    uVar6 = func_0x00e0c22c((int)uVar28);
  }
  dVar29 = (double)func_0x00e0c234(SUB84((double)extraout_r3_03,0),
                                   (int)((ulonglong)(double)extraout_r3_03 >> 0x20),puVar17 + -1);
  if (0.0 <= extraout_r3_03) {
    if (dVar29 == 0.5) {
      dVar29 = (double)puVar17[-1];
      uVar12 = (undefined4)((ulonglong)dVar29 >> 0x20);
      func_0x00e0c230(SUB84(dVar29,0),uVar12);
      uVar28 = FloatVectorAdd(CONCAT44(uVar12,(float)dVar29),0x3f8000003f800000,2);
      uVar12 = (undefined4)uVar28;
    }
    else {
      uVar28 = FloatVectorAdd(CONCAT44(extraout_r3_03,extraout_r3_03),0x3f0000003f000000,2);
      uVar12 = func_0x00e0c228((int)uVar28);
    }
  }
  else if (dVar29 == -0.5) {
    dVar29 = (double)puVar17[-1];
    uVar12 = (undefined4)((ulonglong)dVar29 >> 0x20);
    func_0x00e0c230(SUB84(dVar29,0),uVar12);
    uVar28 = FloatVectorAdd(CONCAT44(uVar12,(float)dVar29),0xbf800000bf800000,2);
    uVar12 = (undefined4)uVar28;
  }
  else {
    uVar28 = FloatVectorAdd(CONCAT44(extraout_r3_03,extraout_r3_03),0xbf000000bf000000,2);
    uVar12 = func_0x00e0c22c((int)uVar28);
  }
  dVar29 = (double)func_0x00e0c234(SUB84((double)fVar20,0),(int)((ulonglong)(double)fVar20 >> 0x20),
                                   puVar17 + -1);
  if (0.0 <= fVar20) {
    if (dVar29 == 0.5) {
      dVar29 = (double)puVar17[-1];
      pTVar9 = (TweenColor *)func_0x00e0c230(SUB84(dVar29,0),(int)((ulonglong)dVar29 >> 0x20));
      auVar27._0_4_ = (float)dVar29;
      auVar27._4_12_ = extraout_var_01;
      uVar28 = FloatVectorAdd(auVar27._0_8_,0x3f8000003f800000,2);
      pTVar4 = (TweenColor *)uVar28;
      goto LAB_000418d0;
    }
    uVar28 = FloatVectorAdd(CONCAT44(fVar20,fVar20),0x3f0000003f000000,2);
    pTVar9 = (TweenColor *)func_0x00e0c228((int)uVar28);
  }
  else {
    if (dVar29 == -0.5) {
      dVar29 = (double)puVar17[-1];
      pTVar9 = (TweenColor *)func_0x00e0c230(SUB84(dVar29,0),(int)((ulonglong)dVar29 >> 0x20));
      auVar26._0_4_ = (float)dVar29;
      auVar26._4_12_ = extraout_var_00;
      uVar28 = FloatVectorAdd(auVar26._0_8_,0xbf800000bf800000,2);
      pTVar4 = (TweenColor *)uVar28;
      goto LAB_000418d0;
    }
    uVar28 = FloatVectorAdd(CONCAT44(fVar20,fVar20),0xbf000000bf000000,2);
    pTVar9 = (TweenColor *)func_0x00e0c22c((int)uVar28);
  }
  pTVar4 = pTVar9;
LAB_000418d0:
  puVar11[2] = pTVar4;
  *puVar11 = uVar6;
  puVar11[1] = uVar12;
  return pTVar9;
}



// void TweenColor__set_color (TweenColor_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x29f48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::set_color(TweenColor *__this,UnityEngine_Color value,void *method)

{
  UnityEngine_Color value_00;
  UnityEngine_Color value_01;
  UnityEngine_Color value_02;
  bool bVar1;
  UnityEngine_Light *pUVar2;
  int iVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  UnityEngine_Component *extraout_r1;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_GameObject *__this_02;
  undefined4 uVar10;
  int in_r2;
  undefined4 extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar11;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int value_03;
  float extraout_r2_07;
  UnityEngine_Transform *in_r3;
  undefined4 extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  float extraout_r3_02;
  UnityEngine_GameObject *pUVar12;
  undefined *puVar13;
  UnityEngine_GameObject *pUVar14;
  undefined8 *puVar15;
  char *pcVar16;
  undefined *puVar17;
  int iVar18;
  float fVar19;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char cVar20;
  void **ppvVar21;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar22;
  double dVar23;
  undefined *in_stack_00000000;
  void *pvStack_34;
  int iStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mWidget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    cVar20 = '\0';
    if (__this->mWidget == (UIWidget *)0x0) goto LAB_0002e020;
    puStack_28 = in_stack_00000000;
    value_00.g = (float)extraout_s1;
    value_00.r = (float)extraout_s0;
    value_00.b = (float)extraout_s2;
    value_00.a = extraout_s3;
    UIWidget::set_color(__this->mWidget,value_00,method);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mMat,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    cVar20 = '\0';
    if (__this->mMat == (UnityEngine_Material *)0x0) goto LAB_0002e020;
    unaff_r11 = 0;
    puStack_28 = in_stack_00000000;
    uStack_24 = 0;
    value_01.g = (float)extraout_s1_00;
    value_01.r = (float)extraout_s0_00;
    value_01.b = (float)extraout_s2_00;
    value_01.a = extraout_s3_00;
    UnityEngine.Material::set_color(__this->mMat,value_01,method);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mLight,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  cVar20 = SBORROW4((uint)bVar1,1);
  if (bVar1 != 1) {
    return;
  }
  if (__this->mLight != (UnityEngine_Light *)0x0) {
    unaff_r11 = 0;
    puStack_28 = in_stack_00000000;
    uStack_24 = 0;
    value_02.g = (float)extraout_s1_01;
    value_02.r = (float)extraout_s0_01;
    value_02.b = (float)extraout_s2_01;
    value_02.a = extraout_s3_01;
    UnityEngine.Light::set_color(__this->mLight,value_02,method);
    pUVar2 = __this->mLight;
    if (pUVar2 != (UnityEngine_Light *)0x0) {
      uVar22 = FloatVectorAdd(CONCAT44(method,method),CONCAT44(in_r2,in_r2),2);
      uVar22 = FloatVectorAdd(CONCAT44(in_r3,in_r3),uVar22,2);
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(pUVar2,0.01 < (float)uVar22);
      return;
    }
  }
LAB_0002e020:
  iVar3 = func_0x00e899f0();
  if (cVar20 != '\0') {
    *(undefined1 *)(iVar3 + 0x14) = 1;
    puStack_2c = (undefined *)0x2e025;
    pvStack_34 = method;
    iStack_30 = (int)register0x00000054 + -8;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar3);
    return;
  }
  pcVar16 = (char *)(((uint)method & 0xffff | 0x13e0000) + 0x2e046);
  if (*pcVar16 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    *pcVar16 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x10),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  cVar20 = *(char *)(iVar3 + 0x14);
  pUVar12 = *(UnityEngine_GameObject **)(iVar3 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puStack_2c = puStack_28;
  puStack_28 = (undefined *)uStack_24;
  uStack_24 = in_r2;
  if (cRam0141c06c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c06c = '\x01';
  }
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    uVar22 = func_0x00e899f0();
    iVar3 = (int)uVar22;
    *(int *)(iVar3 + 0x38) = (int)((ulonglong)uVar22 >> 0x20);
    *(undefined4 *)(iVar3 + 0x3c) = extraout_r2;
    *(undefined4 *)(iVar3 + 0x40) = extraout_r3;
    *(undefined **)(iVar3 + 0x44) = puStack_2c;
    return;
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (cVar20 == '\0') {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppvVar21 = (void **)((int)register0x00000054 + -0x18);
    __this_00 = (UnityEngine_Component *)pUVar5;
    puVar13 = puStack_2c;
    puVar17 = puStack_28;
    iVar3 = uStack_24;
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar17 = puStack_28;
    unaff_r8 = (int)register0x00000054 + -0x20;
    ppvVar21 = &pvStack_34;
    if (cRam0141c064 == '\0') {
      uVar4 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
      cRam0141c064 = '\x01';
    }
    iVar3 = uStack_24;
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
      in_stack_00000000 = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = 0;
      if (pUVar12 != (UnityEngine_GameObject *)0x0) {
        puVar17 = (undefined *)0x0;
        UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
        iVar3 = UnityEngine.Transform::get_childCount(pUVar5,(void *)0x0);
        while( true ) {
          if (iVar3 <= (int)puVar17) {
            iVar18 = 0;
            iVar3 = UnityEngine.Transform::get_childCount(pUVar5,(void *)0x0);
            if (0 < iVar3) {
              do {
                pUVar6 = UnityEngine.Transform::GetChild(pUVar5,iVar18,(void *)0x0);
                pvVar7 = *(void **)in_stack_00000000;
                pvVar11 = extraout_r2_00;
                if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar7 + 0x60) == 0)) {
                  pvVar7 = (void *)func_0x00e97f1c();
                  pvVar11 = extraout_r2_01;
                }
                NGUITools::Activate(pvVar7,pUVar6,pvVar11);
                iVar18 = iVar18 + 1;
              } while (iVar18 < iVar3);
            }
            return;
          }
          pUVar6 = UnityEngine.Transform::GetChild(pUVar5,(int)puVar17,(void *)0x0);
          if ((pUVar6 == (UnityEngine_Transform *)0x0) ||
             (pUVar12 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar6,(void *)0x0),
             pUVar12 == (UnityEngine_GameObject *)0x0)) break;
          bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar12,(void *)0x0);
          if (bVar1) {
            return;
          }
          puVar17 = (undefined *)((int)puVar17 + 1);
        }
      }
    }
    unaff_r10 = 0x414b7;
    func_0x00e899f0();
    __this_00 = extraout_r1;
    puVar13 = (undefined *)0x141c064;
    in_r3 = pUVar5;
  }
  *(undefined4 *)((int)ppvVar21 + -4) = unaff_r10;
  *(int *)((int)ppvVar21 + -8) = unaff_r8;
  *(int *)((int)ppvVar21 + -0xc) = (int)puVar17;
  *(undefined4 *)((int)ppvVar21 + -0x10) = puVar13;
  if (cRam0141c068 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c068 = '\x01';
  }
  if (__this_00 != (UnityEngine_Component *)0x0) {
    pUVar12 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      uVar4 = *(undefined4 *)((int)ppvVar21 + -0x10);
      iVar18 = *(int *)((int)ppvVar21 + -0xc);
      *(undefined4 *)((int)ppvVar21 + -4) = *(undefined4 *)((int)ppvVar21 + -4);
      *(undefined4 *)((int)ppvVar21 + -8) = *(undefined4 *)((int)ppvVar21 + -8);
      *(int *)((int)ppvVar21 + -0xc) = iVar3;
      *(int *)((int)ppvVar21 + -0x10) = iVar18;
      *(undefined4 *)((int)ppvVar21 + -0x14) = uVar4;
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(pUVar12,0);
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)ppvVar21 + -0x14) = 0x4152b;
  *(undefined1 **)((int)ppvVar21 + -0x18) = (undefined1 *)((int)ppvVar21 + -8);
  *(int *)((int)ppvVar21 + -0x1c) = iVar3;
  *(undefined4 *)((int)ppvVar21 + -0x20) = 0x141c068;
  *(undefined4 *)((int)ppvVar21 + -0x24) = 0;
  *(undefined **)((int)ppvVar21 + -0x28) = in_stack_00000000;
  *(UnityEngine_Transform **)((int)ppvVar21 + -0x2c) = in_r3;
  if (cRam0141c070 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c070 = '\x01';
  }
  if (__this_01 != (UnityEngine_GameObject *)0x0) {
    pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    in_r3 = (UnityEngine_Transform *)0x0;
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      iVar3 = UnityEngine.Transform::get_childCount(pUVar5,(void *)0x0);
      puVar17 = PTR_DAT_0127c7d4;
      if (extraout_r2_02 == 0) {
        if (0 < iVar3) {
          iVar18 = 0;
          do {
            pUVar6 = UnityEngine.Transform::GetChild(pUVar5,iVar18,(void *)0x0);
            pvVar7 = *(void **)puVar17;
            pvVar11 = extraout_r2_05;
            if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
              pvVar7 = (void *)func_0x00e97f1c();
              pvVar11 = extraout_r2_06;
            }
            NGUITools::Deactivate(pvVar7,pUVar6,pvVar11);
            iVar18 = iVar18 + 1;
          } while (iVar18 < iVar3);
        }
      }
      else if (0 < iVar3) {
        iVar18 = 0;
        do {
          pUVar6 = UnityEngine.Transform::GetChild(pUVar5,iVar18,(void *)0x0);
          pvVar7 = *(void **)puVar17;
          pvVar11 = extraout_r2_03;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            pvVar7 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r2_04;
          }
          NGUITools::Activate(pvVar7,pUVar6,pvVar11);
          iVar18 = iVar18 + 1;
        } while (iVar18 < iVar3);
      }
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)ppvVar21 + -0x30) = 0x41615;
  *(undefined1 **)((int)ppvVar21 + -0x34) = (undefined1 *)((int)ppvVar21 + -0x18);
  *(int *)((int)ppvVar21 + -0x38) = extraout_r2_02;
  *(undefined4 *)((int)ppvVar21 + -0x3c) = 0x141c070;
  *(UnityEngine_GameObject **)((int)ppvVar21 + -0x40) = __this_01;
  *(undefined4 *)((int)ppvVar21 + -0x44) = unaff_r11;
  *(undefined **)((int)ppvVar21 + -0x48) = in_stack_00000000;
  *(UnityEngine_Transform **)((int)ppvVar21 + -0x4c) = in_r3;
  pUVar12 = (UnityEngine_GameObject *)0x141c074;
  if (cRam0141c074 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c074 = '\x01';
  }
  pUVar14 = __this_02;
  iVar3 = extraout_r2_02;
  if (__this_02 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer(__this_02,value_03,(void *)0x0);
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      iVar3 = 0;
      iVar18 = UnityEngine.Transform::get_childCount(pUVar5,(void *)0x0);
      pUVar14 = (UnityEngine_GameObject *)PTR_DAT_0127c7d4;
      if (0 < iVar18) {
        do {
          pUVar6 = UnityEngine.Transform::GetChild(pUVar5,iVar3,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000416c0;
          pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar6,(void *)0x0);
          pvVar7 = pUVar14->klass;
          pvVar11 = extraout_r3_00;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            pvVar7 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r3_01;
          }
          NGUITools::SetLayer(pvVar7,pUVar12,value_03,pvVar11);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar18);
      }
      return;
    }
  }
LAB_000416c0:
  puVar8 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)ppvVar21 + -0x50) = 0x416c5;
  *(undefined1 **)((int)ppvVar21 + -0x54) = (undefined1 *)((int)ppvVar21 + -0x34);
  *(int *)((int)ppvVar21 + -0x58) = iVar3;
  *(UnityEngine_GameObject **)((int)ppvVar21 + -0x5c) = pUVar12;
  *(UnityEngine_GameObject **)((int)ppvVar21 + -0x60) = pUVar14;
  *(int *)((int)ppvVar21 + -100) = value_03;
  puVar15 = (undefined8 *)((uint)((int)ppvVar21 + -0x74) & 0xfffffff0);
  *puVar15 = unaff_d8;
  puVar15[1] = unaff_d9;
  dVar23 = (double)func_0x00e0c234(SUB84((double)extraout_r2_07,0),
                                   (int)((ulonglong)(double)extraout_r2_07 >> 0x20),puVar15 + -1);
  fVar19 = *(float *)((int)ppvVar21 + -0x4c);
  if (0.0 <= extraout_r2_07) {
    if (dVar23 == 0.5) {
      dVar23 = (double)puVar15[-1];
      uVar4 = (undefined4)((ulonglong)dVar23 >> 0x20);
      func_0x00e0c230(SUB84(dVar23,0),uVar4);
      uVar22 = FloatVectorAdd(CONCAT44(uVar4,(float)dVar23),0x3f8000003f800000,2);
      uVar4 = (undefined4)uVar22;
    }
    else {
      uVar22 = FloatVectorAdd(CONCAT44(extraout_r2_07,extraout_r2_07),0x3f0000003f000000,2);
      uVar4 = func_0x00e0c228((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar22);
    }
  }
  else if (dVar23 == -0.5) {
    dVar23 = (double)puVar15[-1];
    uVar4 = (undefined4)((ulonglong)dVar23 >> 0x20);
    func_0x00e0c230(SUB84(dVar23,0),uVar4);
    uVar22 = FloatVectorAdd(CONCAT44(uVar4,(float)dVar23),0xbf800000bf800000,2);
    uVar4 = (undefined4)uVar22;
  }
  else {
    uVar22 = FloatVectorAdd(CONCAT44(extraout_r2_07,extraout_r2_07),0xbf000000bf000000,2);
    uVar4 = func_0x00e0c22c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar22);
  }
  dVar23 = (double)func_0x00e0c234(SUB84((double)extraout_r3_02,0),
                                   (int)((ulonglong)(double)extraout_r3_02 >> 0x20),puVar15 + -1);
  if (0.0 <= extraout_r3_02) {
    if (dVar23 == 0.5) {
      dVar23 = (double)puVar15[-1];
      uVar10 = (undefined4)((ulonglong)dVar23 >> 0x20);
      func_0x00e0c230(SUB84(dVar23,0),uVar10);
      uVar22 = FloatVectorAdd(CONCAT44(uVar10,(float)dVar23),0x3f8000003f800000,2);
      uVar10 = (undefined4)uVar22;
    }
    else {
      uVar22 = FloatVectorAdd(CONCAT44(extraout_r3_02,extraout_r3_02),0x3f0000003f000000,2);
      uVar10 = func_0x00e0c228((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar22);
    }
  }
  else if (dVar23 == -0.5) {
    dVar23 = (double)puVar15[-1];
    uVar10 = (undefined4)((ulonglong)dVar23 >> 0x20);
    func_0x00e0c230(SUB84(dVar23,0),uVar10);
    uVar22 = FloatVectorAdd(CONCAT44(uVar10,(float)dVar23),0xbf800000bf800000,2);
    uVar10 = (undefined4)uVar22;
  }
  else {
    uVar22 = FloatVectorAdd(CONCAT44(extraout_r3_02,extraout_r3_02),0xbf000000bf000000,2);
    uVar10 = func_0x00e0c22c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar22);
  }
  dVar23 = (double)func_0x00e0c234(SUB84((double)fVar19,0),(int)((ulonglong)(double)fVar19 >> 0x20),
                                   puVar15 + -1);
  if (0.0 <= fVar19) {
    if (dVar23 == 0.5) {
      dVar23 = (double)puVar15[-1];
      func_0x00e0c230(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20));
      uVar22 = FloatVectorAdd(CONCAT44(extraout_s1_03,(float)dVar23),0x3f8000003f800000,2);
      uVar9 = (undefined4)uVar22;
    }
    else {
      uVar22 = FloatVectorAdd(CONCAT44(fVar19,fVar19),0x3f0000003f000000,2);
      uVar9 = func_0x00e0c228((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar22);
    }
  }
  else if (dVar23 == -0.5) {
    dVar23 = (double)puVar15[-1];
    func_0x00e0c230(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20));
    uVar22 = FloatVectorAdd(CONCAT44(extraout_s1_02,(float)dVar23),0xbf800000bf800000,2);
    uVar9 = (undefined4)uVar22;
  }
  else {
    uVar22 = FloatVectorAdd(CONCAT44(fVar19,fVar19),0xbf000000bf000000,2);
    uVar9 = func_0x00e0c22c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar22);
  }
  puVar8[2] = uVar9;
  *puVar8 = uVar4;
  puVar8[1] = uVar10;
  return;
}



// void TweenColor___ctor (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x42a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::_ctor(TweenColor *__this,void *method)

{
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  UnityEngine.Color::get_white(&uStack_20,(void *)0x0);
  (__this->from).r = (float)(undefined4)uStack_20;
  (__this->from).g = (float)uStack_20._4_4_;
  (__this->from).b = (float)(undefined4)uStack_18;
  (__this->from).a = (float)uStack_18._4_4_;
  UnityEngine.Color::get_white(&uStack_30,(void *)0x0);
  (__this->to).r = (float)(undefined4)uStack_30;
  (__this->to).g = (float)uStack_30._4_4_;
  (__this->to).b = (float)(undefined4)uStack_28;
  (__this->to).a = (float)uStack_28._4_4_;
  UITweener::_ctor((TweenTransform *)__this,(void *)0x0);
  return;
}



// UnityEngine_Color_o TweenColor__get_color (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x42aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color TweenColor::get_color(TweenColor *__this,void *method)

{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_Color in_q0;
  UnityEngine_Color UVar3;
  undefined8 uVar4;
  UnityEngine_ReferenceData UVar5;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x88),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    puVar2 = *(undefined8 **)((int)method + 0x88);
    if (puVar2 != (undefined8 *)0x0) {
      puVar2 = puVar2 + 3;
    }
    uVar4 = *puVar2;
    UVar5 = *(UnityEngine_ReferenceData *)(puVar2 + 1);
    __this->klass = (void *)(int)uVar4;
    __this->monitor = (void *)(int)((ulonglong)uVar4 >> 0x20);
    __this->m_UnityRuntimeReferenceData = UVar5;
    return in_q0;
  }
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x90),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (*(void **)((int)method + 0x90) != (void *)0x0) {
        UVar3 = UnityEngine.Light::get_color
                          ((UnityEngine_Light *)__this,*(void **)((int)method + 0x90));
        return UVar3;
      }
    }
    else {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x8c),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        UVar3 = UnityEngine.Color::get_black(__this,(void *)0x0);
        return UVar3;
      }
      if (*(void **)((int)method + 0x8c) != (void *)0x0) {
        UVar3 = UnityEngine.Material::get_color
                          ((UnityEngine_Material *)__this,*(void **)((int)method + 0x8c));
        return UVar3;
      }
    }
    func_0x00e899f0();
  } while( true );
}



// void TweenColor__Awake (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x42b2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::Awake(TweenColor *__this,void *method)

{
  bool bVar1;
  UIWidget *pUVar2;
  UnityEngine_Renderer *x;
  UnityEngine_Material *pUVar3;
  UnityEngine_Light *pUVar4;
  TweenColor *__this_00;
  void *method_00;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Color UVar5;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Color b;
  float t;
  void *apvStack_38 [4];
  
  if (cRam0141c13c == '\x01') {
    method_00 = *(void **)PTR_DAT_0127c664;
  }
  else {
    method_00 = (void *)func_0x00e8e864(0x800000c3);
    *(void **)PTR_DAT_0127c664 = method_00;
    cRam0141c13c = '\x01';
  }
  pUVar2 = (UIWidget *)
           UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                     ((UnityEngine_Component *)__this,method_00);
  __this->mWidget = pUVar2;
  x = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_Renderer *)0x0) {
      __this_00 = (TweenColor *)func_0x00e899f0();
      b.g = (float)extraout_var_00._0_4_;
      b.b = (float)extraout_var_00._4_4_;
      b.a = (float)extraout_var_00._8_4_;
      b.r = extraout_s4;
      UVar5.g = (float)extraout_var._0_4_;
      UVar5.b = (float)extraout_var._4_4_;
      UVar5.a = (float)extraout_var._8_4_;
      UVar5.r = extraout_s0;
      UVar5 = UnityEngine.Color::Lerp(apvStack_38,UVar5,b,t,(void *)0x0);
      set_color(__this_00,UVar5,apvStack_38[0]);
      return;
    }
    pUVar3 = UnityEngine.Renderer::get_material(x,(void *)0x0);
    __this->mMat = pUVar3;
  }
  pUVar4 = UnityEngine.Component::get_light((UnityEngine_Component *)__this,(void *)0x0);
  __this->mLight = pUVar4;
  return;
}



// void TweenColor__OnUpdate (TweenColor_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42bb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::OnUpdate(TweenColor *__this,float factor,bool isFinished,void *method)

{
  undefined1 in_register_00000304 [12];
  UnityEngine_Color UVar1;
  UnityEngine_Color in_q1;
  float in_s8;
  void *apvStack_28 [4];
  
  UVar1._4_12_ = in_register_00000304;
  UVar1.r = factor;
  UVar1 = UnityEngine.Color::Lerp(apvStack_28,UVar1,in_q1,in_s8,(void *)0x0);
  set_color(__this,UVar1,apvStack_28[0]);
  return;
}



