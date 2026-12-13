// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_array* NGUIMath__CalculateWidgetCorners (Il2CppObject* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x3bedc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUIMath::CalculateWidgetCorners(void *__this,UIWidget *w,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined4 uVar3;
  UnityEngine_Transform *method_00;
  void *method_01;
  int iVar4;
  void *pvVar5;
  float extraout_s0;
  float extraout_s0_00;
  float fVar6;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float fVar7;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float fVar8;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar9;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar10;
  undefined8 unaff_d15;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  UIWidget *pUStack_d0;
  void *pvStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [20];
  int iStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  int iStack_70;
  void *pvStack_6c;
  UnityEngine_Material *pUStack_68;
  undefined4 uStack_64;
  
  pvVar5 = (void *)0x141c008;
  if (cRam0141c008 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    cRam0141c008 = '\x01';
  }
  if (w != (UIWidget *)0x0) {
    func_0x00e97d5c(&pUStack_68,0xc,w);
    (*uStack_64->klass)(&iStack_70,pUStack_68);
    uVar9 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),iStack_70);
    uVar14 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pvStack_6c);
    UVar1 = UIWidget::get_pivotOffset((UIWidget *)&pvStack_78,w);
    func_0x00e97d5c(UVar1.x,UVar1.y,&pUStack_68,0xd,w);
    (*uStack_64->klass)(&pvStack_88,pUStack_68);
    uVar10 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),pvStack_88);
    uVar11 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_84);
    method_00 = UIWidget::get_cachedTransform(w,method_01);
    uVar3 = *(undefined4 *)PTR_DAT_0127c898;
    func_0x00e87108(uVar3);
    uVar12 = FloatVectorMult(uVar14,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),pvStack_74),2,0x20)
    ;
    uVar13 = FloatVectorMult(uVar9,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStack_78),2,0x20);
    uVar12 = FloatVectorAdd(uVar12,uVar11,2);
    uVar13 = FloatVectorSub(uVar13,uVar10,2,0x20);
    uVar12 = FloatVectorSub(uVar12,uVar14,2,0x20);
    uVar14 = FloatVectorAdd(uVar9,uVar13,2);
    uVar9 = FloatVectorSub(uVar12,uVar11,2,0x20);
    uVar12 = FloatVectorAdd(uVar10,uVar14,2);
    pvVar5 = (void *)func_0x00e860a0(uVar3,4);
    if (pvVar5 != (void *)0x0) {
      fVar6 = extraout_s0;
      fVar7 = extraout_s1;
      fVar8 = extraout_s2;
      if (*(int *)((int)pvVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar6 = extraout_s0_00;
        fVar7 = extraout_s1_00;
        fVar8 = extraout_s2_00;
      }
      if (method_00 != (UnityEngine_Transform *)0x0) {
        uStack_c0 = 0;
        FloatVectorSub(uVar9,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_7c),2,0x20);
        uStack_bc = 0;
        FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_80),uVar12,2);
        UVar2 = UnityEngine.Transform::TransformPoint
                          ((UnityEngine_Transform *)(auStack_a0 + 0xc),fVar6,fVar7,fVar8,method_00);
        fVar6 = UVar2.x;
        fVar7 = UVar2.y;
        fVar8 = UVar2.z;
        *(int *)((int)pvVar5 + 0x18) = iStack_8c;
        *(undefined8 *)((int)pvVar5 + 0x10) = auStack_a0._12_8_;
        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar6 = extraout_s0_01;
          fVar7 = extraout_s1_01;
          fVar8 = extraout_s2_01;
        }
        uStack_c0 = 0;
        uStack_bc = 0;
        UVar2 = UnityEngine.Transform::TransformPoint
                          ((UnityEngine_Transform *)(auStack_ac + 0xc),fVar6,fVar7,fVar8,method_00);
        fVar6 = UVar2.x;
        fVar7 = UVar2.y;
        fVar8 = UVar2.z;
        *(undefined4 *)((int)pvVar5 + 0x24) = auStack_a0._8_4_;
        *(undefined8 *)((int)pvVar5 + 0x1c) = auStack_a0._0_8_;
        if (*(uint *)((int)pvVar5 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar6 = extraout_s0_02;
          fVar7 = extraout_s1_02;
          fVar8 = extraout_s2_02;
        }
        uStack_c0 = 0;
        uStack_bc = 0;
        UVar2 = UnityEngine.Transform::TransformPoint
                          ((UnityEngine_Transform *)(auStack_b8 + 0xc),fVar6,fVar7,fVar8,method_00);
        fVar6 = UVar2.x;
        fVar7 = UVar2.y;
        fVar8 = UVar2.z;
        *(undefined4 *)((int)pvVar5 + 0x30) = auStack_ac._8_4_;
        *(undefined8 *)((int)pvVar5 + 0x28) = auStack_ac._0_8_;
        if (*(uint *)((int)pvVar5 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar6 = extraout_s0_03;
          fVar7 = extraout_s1_03;
          fVar8 = extraout_s2_03;
        }
        uStack_c0 = 0;
        uStack_bc = 0;
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)auStack_b8,fVar6,fVar7,fVar8,method_00);
        *(undefined4 *)((int)pvVar5 + 0x3c) = auStack_b8._8_4_;
        *(undefined8 *)((int)pvVar5 + 0x34) = auStack_b8._0_8_;
        return pvVar5;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uStack_c4 = 0x400bb;
  pUStack_d0 = w;
  pvStack_cc = pvVar5;
  iStack_c8 = (int)register0x00000054 + -8;
  UVar1 = UnityEngine.Vector2::get_zero(auStack_e0,(void *)0x0);
  func_0x00e97d5c(UVar1.x,UVar1.y,&uStack_d8,0xd,iVar4);
  (*(code *)*puStack_d4)(&uStack_f0,uStack_d8);
  pvVar5 = *(void **)(iVar4 + 0x28);
  if (pvVar5 < (void *)0x9) {
    if ((1 << ((uint)pvVar5 & 0xff) & 0x92U) == 0) {
      uVar12 = FloatVectorSub(0xbf800000bf800000,CONCAT44(extraout_s7,uStack_e8),2,0x20);
      uStack_f0 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorSub(CONCAT44(extraout_s1_04,uStack_f0),CONCAT44(extraout_s7,uStack_e8),2,
                              0x20);
      uVar12 = FloatVectorAdd(uVar12,0xbf800000bf800000,2);
      uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
      uStack_f0 = (undefined4)uVar12;
    }
  }
  if ((int)pvVar5 - 6U < 3) {
    uVar12 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_e4),0x3f8000003f800000,2);
    uVar3 = (undefined4)uVar12;
  }
  else {
    pvVar5 = (void *)((int)pvVar5 - 3);
    if (pvVar5 < (void *)0x3) {
      uVar12 = FloatVectorSub(CONCAT44(extraout_s3,uStack_e4),CONCAT44(extraout_s5,uStack_ec),2,0x20
                             );
      uVar12 = FloatVectorAdd(uVar12,0x3f8000003f800000,2);
      uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
      uVar3 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorNeg(CONCAT44(extraout_s5,uStack_ec),2,2);
      uVar3 = (undefined4)uVar12;
    }
  }
  *(undefined4 *)uVar9 = uStack_f0;
  ((undefined4 *)uVar9)[1] = uVar3;
  return pvVar5;
}
