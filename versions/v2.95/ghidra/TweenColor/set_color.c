// TweenColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
