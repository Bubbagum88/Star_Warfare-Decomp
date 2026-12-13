// TweenColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
