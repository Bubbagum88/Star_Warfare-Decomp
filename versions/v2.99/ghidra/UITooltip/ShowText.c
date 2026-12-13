// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITooltip__ShowText (Il2CppObject* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x526454

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::ShowText(void *__this,System_String *tooltipText,void *method)

{
  uint uVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar2;
  byte bVar3;
  bool bVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *method_00;
  int iVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  uint uVar7;
  code *pcVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_Camera *__this_00;
  UnityEngine_Object *pUVar10;
  int iVar11;
  UILabel *__this_01;
  int *piVar12;
  void *pvVar13;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 uVar14;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  UnityEngine_Vector2 v;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float b;
  float b_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 uVar15;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float fVar16;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  undefined4 uVar22;
  undefined1 auStack_e8 [4];
  float fStack_e4;
  undefined1 auStack_d8 [12];
  float fStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  UnityEngine_Transform UStack_b4;
  UnityEngine_Camera UStack_a4;
  UnityEngine_Transform UStack_94;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  float afStack_58 [2];
  
  if (cRam00e731b7 == '\0') {
    func_0x00b9583c(0x2f07);
    cRam00e731b7 = '\x01';
  }
  pUVar10 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65d4c + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  iVar11 = **(int **)(_DAT_00e65d4c + 0x50);
  if (iVar11 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e731b6 == '\0') {
    func_0x00b9583c(0x2f06);
    cRam00e731b6 = '\x01';
  }
  afStack_58[1] = 0.0;
  afStack_58[0] = 0.0;
  pUVar10 = *(UnityEngine_Object **)(iVar11 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
LAB_00535bac:
    *(undefined4 *)(iVar11 + 0x24) = 0;
    return;
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = System.String::IsNullOrEmpty((void *)0x0,tooltipText,(void *)0x0);
  if (bVar4) goto LAB_00535bac;
  *(undefined4 *)(iVar11 + 0x24) = 0x3f800000;
  pUVar10 = *(UnityEngine_Object **)(iVar11 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    __this_01 = *(UILabel **)(iVar11 + 0x10);
    if (__this_01 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UILabel::set_text(__this_01,tooltipText,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Input::get_mousePosition(&UStack_94,(void *)0x0);
  *(void **)(iVar11 + 0x2c) = UStack_94.klass;
  *(void **)(iVar11 + 0x30) = UStack_94.monitor;
  *(void **)(iVar11 + 0x34) = UStack_94.m_CachedPtr;
  pUVar10 = *(UnityEngine_Object **)(iVar11 + 0x14);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(UVar2.x,UVar2.y,UVar2.z);
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    pUVar9 = *(UnityEngine_Component **)(iVar11 + 0x14);
    if (pUVar9 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
    pUVar9 = *(UnityEngine_Component **)(iVar11 + 0x10);
    if (pUVar9 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar2 = UnityEngine.Transform::get_localPosition(&UStack_64,method_00);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674(UVar2.x,UVar2.y,UVar2.z);
    }
    UVar2 = UnityEngine.Transform::get_localScale(&UStack_70,method_00);
    piVar12 = *(int **)(iVar11 + 0x10);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674(UVar2.x,UVar2.y,UVar2.z);
    }
    v = (UnityEngine_Vector2)
        (**(code **)(*piVar12 + 0x114))(auStack_78,piVar12,*(undefined4 *)(*piVar12 + 0x118));
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      v = (UnityEngine_Vector2)func_0x00ba83b8();
    }
    uVar22 = 0;
    UVar2 = UnityEngine.Vector2::op_Implicit(&fStack_84,v,(void *)0x0);
    *(undefined4 *)(iVar11 + 0x40) = uStack_7c;
    *(float *)(iVar11 + 0x38) = (float)UStack_70.klass * fStack_84;
    *(float *)(iVar11 + 0x3c) = (float)UStack_70.monitor * fStack_80;
    piVar12 = *(int **)(iVar11 + 0x14);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674((float)UStack_70.monitor * fStack_80,UVar2.y);
    }
    pcVar8 = *(code **)(*piVar12 + 0x124);
    (*pcVar8)(&UStack_94,piVar12,*(undefined4 *)(*piVar12 + 0x128),pcVar8,uVar22);
    piVar12 = *(int **)(iVar11 + 0x14);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar12 + 0x124))(&UStack_a4,piVar12,*(undefined4 *)(*piVar12 + 0x128));
    piVar12 = *(int **)(iVar11 + 0x14);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar12 + 0x124))(&UStack_b4,piVar12,*(undefined4 *)(*piVar12 + 0x128));
    *(float *)(iVar11 + 0x38) =
         (float)UStack_70.klass * fStack_84 +
         (float)UStack_94.klass + (float)UStack_a4.m_CachedPtr +
         ((float)UStack_64.klass - (float)UStack_b4.klass) +
         ((float)UStack_64.klass - (float)UStack_b4.klass);
    piVar12 = *(int **)(iVar11 + 0x14);
    fVar17 = *(float *)(iVar11 + 0x3c);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar12 + 0x124))(&uStack_c8,piVar12,*(undefined4 *)(*piVar12 + 0x128));
    fVar16 = fStack_c4;
    piVar12 = *(int **)(iVar11 + 0x14);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar12 + 0x124))(auStack_d8,piVar12,*(undefined4 *)(*piVar12 + 0x128));
    piVar12 = *(int **)(iVar11 + 0x14);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar12 + 0x124))(auStack_e8,piVar12,*(undefined4 *)(*piVar12 + 0x128));
    fVar16 = fVar16 + fStack_cc;
    fVar17 = fVar17 + fVar16 + (-(float)UStack_64.monitor - fStack_e4) +
                               (-(float)UStack_64.monitor - fStack_e4);
    *(float *)(iVar11 + 0x3c) = fVar17;
    *(undefined4 *)(iVar11 + 0x40) = 0x3f800000;
    pvVar13 = *(void **)(iVar11 + 0x38);
    uVar22 = extraout_s1;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      fVar17 = extraout_s0;
      uVar22 = extraout_s1_00;
      fVar16 = extraout_s2;
    }
    UVar2.y = (float)uVar22;
    UVar2.x = fVar17;
    UVar2.z = fVar16;
    UnityEngine.Transform::set_localScale(pUVar5,UVar2,pvVar13);
  }
  pUVar10 = *(UnityEngine_Object **)(iVar11 + 0xc);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
  fVar17 = *(float *)(iVar11 + 0x2c);
  if (!bVar4) {
    fVar17 = fVar17 + *(float *)(iVar11 + 0x38);
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar17 < fVar16) << 0x1f |
            (uint)(fVar17 == fVar16) << 0x1e;
    uVar7 = uVar1 | (uint)(NAN(fVar17) || NAN(fVar16)) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
      iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar17 = (float)VectorSignedToFloat(iVar6,(byte)(uVar7 >> 0x16) & 3);
      *(float *)(iVar11 + 0x2c) = fVar17 - *(float *)(iVar11 + 0x38);
    }
    uVar7 = uVar7 & 0xfffffff;
    if (*(float *)(iVar11 + 0x30) - *(float *)(iVar11 + 0x3c) < 0.0) {
      *(float *)(iVar11 + 0x30) = *(float *)(iVar11 + 0x3c);
    }
    fVar16 = *(float *)(iVar11 + 0x2c);
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar17 = (float)VectorSignedToFloat(iVar6,(byte)(uVar7 >> 0x16) & 3);
    *(float *)(iVar11 + 0x2c) = fVar16 - fVar17 * 0.5;
    fVar16 = *(float *)(iVar11 + 0x30);
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    fVar17 = (float)VectorSignedToFloat(iVar6,(byte)(uVar7 >> 0x16) & 3);
    *(float *)(iVar11 + 0x30) = fVar16 - fVar17 * 0.5;
    return;
  }
  iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar17 = fVar17 / fVar16;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar17,(void *)fVar17);
  *(undefined4 *)(iVar11 + 0x2c) = extraout_r0;
  fVar16 = *(float *)(iVar11 + 0x30);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar17 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = fVar16 / fVar17;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar16,(void *)fVar16);
  *(undefined4 *)(iVar11 + 0x30) = extraout_r0_00;
  __this_00 = *(UnityEngine_Camera **)(iVar11 + 0xc);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::get_orthographicSize(__this_00,(void *)0x0);
  pUVar5 = *(UnityEngine_Transform **)(iVar11 + 0x20);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Transform::get_parent(pUVar5,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_lossyScale(&UStack_94,pUVar5);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar17 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar18 = *(float *)(iVar11 + 0x38);
  fVar16 = (fVar17 * 0.5) / (extraout_r0_01 / (float)UStack_94.monitor);
  iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar19 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar20 = *(float *)(iVar11 + 0x3c);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar17 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae916c(afStack_58,(fVar18 * fVar16) / fVar19,(fVar16 * fVar20) / fVar17,0);
  fVar17 = UnityEngine.Mathf::Min((void *)0x0,1.0 - afStack_58[0],b,*(void **)(iVar11 + 0x2c));
  *(undefined4 *)(iVar11 + 0x2c) = extraout_r0_02;
  fVar17 = UnityEngine.Mathf::Max((void *)0x0,fVar17,b_00,*(void **)(iVar11 + 0x30));
  *(undefined4 *)(iVar11 + 0x30) = extraout_r0_03;
  pvVar13 = *(void **)(iVar11 + 0xc);
  pUVar5 = *(UnityEngine_Transform **)(iVar11 + 0x20);
  uVar22 = extraout_s1_01;
  fVar16 = extraout_s2_00;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
    fVar17 = extraout_s0_00;
    uVar22 = extraout_s1_02;
    fVar16 = extraout_s2_01;
  }
  position.y = (float)uVar22;
  position.x = fVar17;
  position.z = fVar16;
  UVar2 = UnityEngine.Camera::ViewportToWorldPoint(&UStack_a4,position,pvVar13);
  fVar17 = UVar2.x;
  fVar16 = UVar2.y;
  fVar18 = UVar2.z;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    fVar17 = extraout_s0_01;
    fVar16 = extraout_s1_03;
    fVar18 = extraout_s2_02;
  }
  uVar22 = 0;
  value.y = fVar16;
  value.x = fVar17;
  value.z = fVar18;
  UnityEngine.Transform::set_position(pUVar5,value,UStack_a4.klass);
  pvVar13 = *(void **)(iVar11 + 0x20);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar2 = UnityEngine.Transform::get_localPosition(&UStack_b4,pvVar13);
  *(void **)(iVar11 + 0x2c) = UStack_b4.klass;
  *(void **)(iVar11 + 0x30) = UStack_b4.monitor;
  *(void **)(iVar11 + 0x34) = UStack_b4.m_CachedPtr;
  uVar14 = SUB84((double)(float)UStack_b4.klass,0);
  uVar15 = (undefined4)((ulonglong)(double)(float)UStack_b4.klass >> 0x20);
  dVar21 = (double)func_0x00112494(uVar14,uVar15,UVar2.z,uVar14,uVar15,&uStack_c8,UStack_b4.monitor,
                                   uVar22);
  if (0.0 <= (float)UStack_b4.klass) {
    if (dVar21 != 0.5) {
      fVar17 = (float)func_0x001128d0((float)UStack_b4.klass + 0.5);
      goto LAB_00536314;
    }
    fVar16 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
    fVar17 = fVar16 + 1.0;
LAB_005362e4:
    uVar7 = func_0x00112610(uStack_c8,fStack_c4);
    if ((uVar7 & 1) == 0) {
      fVar17 = fVar16;
    }
  }
  else {
    if (dVar21 == -0.5) {
      fVar16 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
      fVar17 = fVar16 + -1.0;
      goto LAB_005362e4;
    }
    fVar17 = (float)func_0x00112794((float)UStack_b4.klass + -0.5);
LAB_00536314:
  }
  *(float *)(iVar11 + 0x2c) = fVar17;
  fVar17 = *(float *)(iVar11 + 0x30);
  dVar21 = (double)func_0x00112494(SUB84((double)fVar17,0),(int)((ulonglong)(double)fVar17 >> 0x20),
                                   &uStack_c8);
  if (0.0 <= fVar17) {
    if (dVar21 == 0.5) {
      uVar7 = func_0x00112610(uStack_c8,fStack_c4);
      uVar22 = extraout_s0_03;
      uVar14 = extraout_s1_05;
      fVar17 = extraout_s2_04;
      fVar16 = (float)(double)CONCAT44(fStack_c4,uStack_c8) + 1.0;
      if ((uVar7 & 1) == 0) {
        fVar16 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
      }
      goto LAB_005363c8;
    }
    fVar16 = (float)func_0x001128d0(fVar17 + 0.5);
    uVar22 = extraout_s0_05;
    uVar14 = extraout_s1_07;
    fVar17 = extraout_s2_06;
  }
  else {
    if (dVar21 == -0.5) {
      uVar7 = func_0x00112610(uStack_c8,fStack_c4);
      uVar22 = extraout_s0_02;
      uVar14 = extraout_s1_04;
      fVar17 = extraout_s2_03;
      fVar16 = (float)(double)CONCAT44(fStack_c4,uStack_c8) + -1.0;
      if ((uVar7 & 1) == 0) {
        fVar16 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
      }
      goto LAB_005363c8;
    }
    fVar16 = (float)func_0x00112794(fVar17 + -0.5);
    uVar22 = extraout_s0_04;
    uVar14 = extraout_s1_06;
    fVar17 = extraout_s2_05;
  }
LAB_005363c8:
  *(float *)(iVar11 + 0x30) = fVar16;
  pUVar5 = *(UnityEngine_Transform **)(iVar11 + 0x20);
  pvVar13 = *(void **)(iVar11 + 0x2c);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar22 = extraout_s0_06;
    uVar14 = extraout_s1_08;
    fVar17 = extraout_s2_07;
  }
  value_00.y = (float)uVar14;
  value_00.x = (float)uVar22;
  value_00.z = fVar17;
  UnityEngine.Transform::set_localPosition(pUVar5,value_00,pvVar13);
  return;
}
