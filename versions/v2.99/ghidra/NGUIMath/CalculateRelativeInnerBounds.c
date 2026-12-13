// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Bounds_o NGUIMath__CalculateRelativeInnerBounds (Il2CppObject* __this, UnityEngine_Transform_o* root, UISprite_o* sprite, const MethodInfo* method);
// RVA 0x2e4334

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateRelativeInnerBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *root,
          UISprite *sprite,void *method)

{
  UIPanel *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  UnityEngine_Transform *pUVar8;
  float fVar9;
  undefined4 extraout_s2;
  undefined1 auVar10 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  float fVar13;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 position_00;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 position_01;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 position_02;
  undefined8 extraout_var_08;
  float fVar14;
  float fVar15;
  UnityEngine_Transform *pUVar16;
  float fVar17;
  float fVar18;
  void *in_stack_fffffe40;
  UIPanel *pUStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  UnityEngine_Transform UStack_180;
  UIPanel *pUStack_170;
  float fStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_160 [52];
  float fStack_12c;
  UnityEngine_GameObject *pUStack_128;
  UnityEngine_Transform UStack_124;
  UnityEngine_Matrix4x4 UStack_118;
  UnityEngine_Bounds *pUStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  UIPanel *pUStack_c0;
  void *pvStack_bc;
  UnityEngine_GameObject *pUStack_b8;
  UIPanel *pUStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  UIGeometry *pUStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  if (cRam00e72955 == '\0') {
    func_0x00b9583c(0x1d14);
    cRam00e72955 = '\x01';
  }
  func_0x00112de0(&pUStack_b0,0x40);
  pUStack_b8 = (UnityEngine_GameObject *)0x0;
  pvStack_bc = (void *)0x0;
  pUStack_c0 = (UIPanel *)0x0;
  func_0x00112de0(&pUStack_d8,0x18);
  if (sprite == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = (**(code **)((int)sprite->klass + 0x154))
                    (sprite,*(undefined4 *)((int)sprite->klass + 0x158));
  if (iVar7 == 1) {
    if (root == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_worldToLocalMatrix(&UStack_118,root,(void *)0x0);
    pUStack_b0 = (UIPanel *)UStack_118.m00;
    fStack_ac = UStack_118.m10;
    fStack_a8 = UStack_118.m20;
    fStack_a4 = UStack_118.m30;
    fStack_a0 = UStack_118.m01;
    fStack_9c = UStack_118.m11;
    fStack_98 = UStack_118.m21;
    fStack_94 = UStack_118.m31;
    pUStack_90 = (UIGeometry *)UStack_118.m02;
    fStack_8c = UStack_118.m12;
    fStack_88 = UStack_118.m22;
    fStack_84 = UStack_118.m32;
    fStack_80 = UStack_118.m03;
    fStack_7c = UStack_118.m13;
    fStack_78 = UStack_118.m23;
    fStack_74 = UStack_118.m33;
    (**(code **)((int)sprite->klass + 0x114))
              (auStack_160 + 0x10,sprite,*(undefined4 *)((int)sprite->klass + 0x118));
    uVar5 = auStack_160._20_4_;
    uVar4 = auStack_160._16_4_;
    auVar10._0_8_ = UIWidget::get_pivotOffset((UIWidget *)auStack_160,sprite);
    uVar3 = auStack_160._4_4_;
    uVar2 = auStack_160._0_4_;
    auVar10._8_4_ = extraout_s2;
    pUVar8 = UIWidget::get_cachedTransform((UIWidget *)sprite,(void *)0x0);
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_8_ = extraout_var;
    }
    UnityEngine.Vector2::op_Multiply(&pUStack_170,auVar10._0_8_,auVar10._8_4_,(void *)0x0);
    fVar15 = fStack_16c;
    pUVar1 = pUStack_170;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_124,pUVar8);
    pvVar6 = UStack_124.klass;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_160 + 0x30),pUVar8);
    fVar9 = fStack_12c;
    if (sprite == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)sprite->klass + 0x124))
              (auStack_160 + 0x20,sprite,*(undefined4 *)((int)sprite->klass + 0x128));
    auVar11._4_8_ = extraout_var_00;
    auVar11._0_4_ = auStack_160._32_4_;
    auVar12._0_8_ = auVar11._0_8_;
    auVar12._8_4_ = (float)auStack_160._36_4_;
    fVar14 = (float)auStack_160._40_4_;
    if ((float)pvVar6 != 0.0) {
      fVar14 = (float)auStack_160._40_4_ / (float)pvVar6;
      auVar12._0_4_ = (float)auStack_160._32_4_ / (float)pvVar6;
    }
    fVar18 = (float)uVar5 * ((float)uVar3 + -0.5);
    fVar17 = (float)uVar4 * ((float)uVar2 + 0.5);
    pUVar16 = (UnityEngine_Transform *)auStack_160._44_4_;
    if (fVar9 != 0.0) {
      pUVar16 = (UnityEngine_Transform *)((float)auStack_160._44_4_ / fVar9);
      auVar12._8_4_ = auVar12._8_4_ / fVar9;
    }
    fVar9 = (fVar17 - (float)pUVar1) + auVar12._0_4_;
    fVar13 = (fVar18 - fVar15) + auVar12._8_4_;
    position.x = (float)func_0x00ae7d38(&pUStack_c0,fVar9,fVar13,0,0);
    position.y = (float)(int)extraout_var_01;
    position.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_02;
      position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    fVar15 = (fVar18 + fVar15) - (float)pUVar16;
    UnityEngine.Transform::TransformPoint((UnityEngine_Transform *)&UStack_118,position,pUVar8);
    pUStack_c0 = (UIPanel *)UStack_118.m00;
    pvStack_bc = (void *)UStack_118.m10;
    pUStack_b8 = (UnityEngine_GameObject *)UStack_118.m20;
    func_0x00929a94(auStack_160 + 0x20,&pUStack_b0,UStack_118.m00,UStack_118.m10,UStack_118.m20,0);
    pUStack_c0 = (UIPanel *)auStack_160._32_4_;
    pvStack_bc = (void *)auStack_160._36_4_;
    pUStack_b8 = (UnityEngine_GameObject *)auStack_160._40_4_;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar14 = (fVar17 + (float)pUVar1) - fVar14;
    UnityEngine.Vector3::get_zero(&UStack_124,(void *)0x0);
    func_0x009198e0(&pUStack_d8,auStack_160._32_4_,auStack_160._36_4_,auStack_160._40_4_,
                    UStack_124.klass,UStack_124.monitor,UStack_124.m_CachedPtr,0);
    position_00.x = (float)func_0x00ae7d38(&pUStack_c0,fVar9,fVar15,0,0);
    position_00.y = (float)(int)extraout_var_03;
    position_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      position_00.x = (float)func_0x00bbf674();
      position_00.y = (float)(int)extraout_var_04;
      position_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)(auStack_160 + 0x30),position_00,pUVar8);
    pUStack_c0 = (UIPanel *)auStack_160._48_4_;
    pvStack_bc = (void *)fStack_12c;
    pUStack_b8 = pUStack_128;
    func_0x00929a94(auStack_160 + 0x10,&pUStack_b0,auStack_160._48_4_,fStack_12c,pUStack_128,0);
    pUStack_c0 = (UIPanel *)auStack_160._16_4_;
    pvStack_bc = (void *)auStack_160._20_4_;
    pUStack_b8 = (UnityEngine_GameObject *)auStack_160._24_4_;
    func_0x0091a38c(&pUStack_d8,auStack_160._16_4_,auStack_160._20_4_,auStack_160._24_4_,0);
    position_01.x = (float)func_0x00ae7d38(&pUStack_c0,fVar14,fVar15,0,0);
    position_01.y = (float)(int)extraout_var_05;
    position_01.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      position_01.x = (float)func_0x00bbf674();
      position_01.y = (float)(int)extraout_var_06;
      position_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    UnityEngine.Transform::TransformPoint((UnityEngine_Transform *)auStack_160,position_01,pUVar8);
    pUStack_c0 = (UIPanel *)auStack_160._0_4_;
    pvStack_bc = (void *)auStack_160._4_4_;
    pUStack_b8 = (UnityEngine_GameObject *)auStack_160._8_4_;
    func_0x00929a94(&pUStack_170,&pUStack_b0,auStack_160._0_4_,auStack_160._4_4_,auStack_160._8_4_,0
                   );
    pUStack_c0 = pUStack_170;
    pvStack_bc = (void *)fStack_16c;
    pUStack_b8 = (UnityEngine_GameObject *)uStack_168;
    func_0x0091a38c(&pUStack_d8,pUStack_170,fStack_16c,uStack_168,0);
    position_02.x = (float)func_0x00ae7d38(&pUStack_c0,fVar14,fVar13,0,0);
    position_02.y = (float)(int)extraout_var_07;
    position_02.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      position_02.x = (float)func_0x00bbf674();
      position_02.y = (float)(int)extraout_var_08;
      position_02.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    UnityEngine.Transform::TransformPoint(&UStack_180,position_02,pUVar8);
    pUStack_c0 = UStack_180.klass;
    pvStack_bc = UStack_180.monitor;
    pUStack_b8 = UStack_180.m_CachedPtr;
    func_0x00929a94(&pUStack_190,&pUStack_b0,UStack_180.klass,UStack_180.monitor,
                    UStack_180.m_CachedPtr,0);
    pUStack_c0 = pUStack_190;
    pvStack_bc = (void *)uStack_18c;
    pUStack_b8 = (UnityEngine_GameObject *)uStack_188;
    func_0x0091a38c(&pUStack_d8,pUStack_190,uStack_18c,uStack_188,0);
    (__return_storage_ptr__->m_Center).x = (float)pUStack_d8;
    (__return_storage_ptr__->m_Center).y = fStack_d4;
    (__return_storage_ptr__->m_Center).z = fStack_d0;
    (__return_storage_ptr__->m_Extents).x = fStack_cc;
    (__return_storage_ptr__->m_Extents).y = fStack_c8;
    (__return_storage_ptr__->m_Extents).z = fStack_c4;
  }
  else {
    pUVar8 = UIWidget::get_cachedTransform((UIWidget *)sprite,(void *)0x0);
    pUStack_d8 = CalculateRelativeWidgetBounds
                           (__return_storage_ptr__,pUVar8,root,pUVar8,in_stack_fffffe40);
  }
  return pUStack_d8;
}
