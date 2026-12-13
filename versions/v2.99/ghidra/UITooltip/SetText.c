// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITooltip__SetText (UITooltip_o* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x525ac8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::SetText(UITooltip *__this,System_String *tooltipText,void *method)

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
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  uint uVar7;
  code *pcVar8;
  UISprite *pUVar9;
  UnityEngine_Object *x;
  UnityEngine_Camera *pUVar10;
  UILabel *pUVar11;
  void *pvVar12;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 uVar13;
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
  undefined4 uVar14;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float fVar15;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  undefined4 uVar21;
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
  float fStack_7c;
  undefined1 auStack_78 [8];
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  float afStack_58 [2];
  
  if (cRam00e731b6 == '\0') {
    func_0x00b9583c(0x2f06);
    cRam00e731b6 = '\x01';
  }
  afStack_58[1] = 0.0;
  afStack_58[0] = 0.0;
  pUVar11 = __this->text;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) {
LAB_00535bac:
    __this->mTarget = 0.0;
    return;
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = System.String::IsNullOrEmpty((void *)0x0,tooltipText,(void *)0x0);
  if (bVar4) goto LAB_00535bac;
  __this->mTarget = 1.0;
  pUVar11 = __this->text;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar4) {
    pUVar11 = __this->text;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UILabel::set_text(pUVar11,tooltipText,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Input::get_mousePosition(&UStack_94,(void *)0x0);
  (__this->mPos).x = (float)UStack_94.klass;
  (__this->mPos).y = (float)UStack_94.monitor;
  (__this->mPos).z = (float)UStack_94.m_CachedPtr;
  pUVar9 = __this->background;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(UVar2.x,UVar2.y,UVar2.z);
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar4) {
    pUVar9 = __this->background;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar9,(void *)0x0);
    pUVar11 = __this->text;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar11,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar2 = UnityEngine.Transform::get_localPosition(&UStack_64,method_00);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674(UVar2.x,UVar2.y,UVar2.z);
    }
    UVar2 = UnityEngine.Transform::get_localScale(&UStack_70,method_00);
    pUVar11 = __this->text;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674(UVar2.x,UVar2.y,UVar2.z);
    }
    v = (UnityEngine_Vector2)
        (**(code **)((int)pUVar11->klass + 0x114))
                  (auStack_78,pUVar11,*(undefined4 *)((int)pUVar11->klass + 0x118));
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      v = (UnityEngine_Vector2)func_0x00ba83b8();
    }
    uVar21 = 0;
    UVar2 = UnityEngine.Vector2::op_Implicit(&fStack_84,v,(void *)0x0);
    (__this->mSize).z = fStack_7c;
    (__this->mSize).x = (float)UStack_70.klass * fStack_84;
    (__this->mSize).y = (float)UStack_70.monitor * fStack_80;
    pUVar9 = __this->background;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674((float)UStack_70.monitor * fStack_80,UVar2.y);
    }
    pcVar8 = *(code **)((int)pUVar9->klass + 0x124);
    (*pcVar8)(&UStack_94,pUVar9,*(undefined4 *)((int)pUVar9->klass + 0x128),pcVar8,uVar21);
    pUVar9 = __this->background;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar9->klass + 0x124))
              (&UStack_a4,pUVar9,*(undefined4 *)((int)pUVar9->klass + 0x128));
    pUVar9 = __this->background;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar9->klass + 0x124))
              (&UStack_b4,pUVar9,*(undefined4 *)((int)pUVar9->klass + 0x128));
    (__this->mSize).x =
         (float)UStack_70.klass * fStack_84 +
         (float)UStack_94.klass + (float)UStack_a4.m_CachedPtr +
         ((float)UStack_64.klass - (float)UStack_b4.klass) +
         ((float)UStack_64.klass - (float)UStack_b4.klass);
    pUVar9 = __this->background;
    fVar16 = (__this->mSize).y;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar9->klass + 0x124))
              (&uStack_c8,pUVar9,*(undefined4 *)((int)pUVar9->klass + 0x128));
    fVar15 = fStack_c4;
    pUVar9 = __this->background;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar9->klass + 0x124))
              (auStack_d8,pUVar9,*(undefined4 *)((int)pUVar9->klass + 0x128));
    pUVar9 = __this->background;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar9->klass + 0x124))
              (auStack_e8,pUVar9,*(undefined4 *)((int)pUVar9->klass + 0x128));
    fVar15 = fVar15 + fStack_cc;
    fVar16 = fVar16 + fVar15 + (-(float)UStack_64.monitor - fStack_e4) +
                               (-(float)UStack_64.monitor - fStack_e4);
    (__this->mSize).y = fVar16;
    (__this->mSize).z = 1.0;
    pvVar12 = (void *)(__this->mSize).x;
    uVar21 = extraout_s1;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      fVar16 = extraout_s0;
      uVar21 = extraout_s1_00;
      fVar15 = extraout_s2;
    }
    UVar2.y = (float)uVar21;
    UVar2.x = fVar16;
    UVar2.z = fVar15;
    UnityEngine.Transform::set_localScale(pUVar5,UVar2,pvVar12);
  }
  x = (UnityEngine_Object *)__this->uiCamera;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  fVar16 = (__this->mPos).x;
  if (!bVar4) {
    fVar16 = fVar16 + (__this->mSize).x;
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar15 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar16 < fVar15) << 0x1f |
            (uint)(fVar16 == fVar15) << 0x1e;
    uVar7 = uVar1 | (uint)(NAN(fVar16) || NAN(fVar15)) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
      iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(uVar7 >> 0x16) & 3);
      (__this->mPos).x = fVar16 - (__this->mSize).x;
    }
    fVar16 = (__this->mSize).y;
    uVar7 = uVar7 & 0xfffffff;
    if ((__this->mPos).y - fVar16 < 0.0) {
      (__this->mPos).y = fVar16;
    }
    fVar15 = (__this->mPos).x;
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(uVar7 >> 0x16) & 3);
    (__this->mPos).x = fVar15 - fVar16 * 0.5;
    fVar15 = (__this->mPos).y;
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(uVar7 >> 0x16) & 3);
    (__this->mPos).y = fVar15 - fVar16 * 0.5;
    return;
  }
  iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar15 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = fVar16 / fVar15;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar16,(void *)fVar16);
  (__this->mPos).x = extraout_r0;
  fVar15 = (__this->mPos).y;
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar15 = fVar15 / fVar16;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar15,(void *)fVar15);
  (__this->mPos).y = extraout_r0_00;
  pUVar10 = __this->uiCamera;
  if (pUVar10 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::get_orthographicSize(pUVar10,(void *)0x0);
  pUVar5 = __this->mTrans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Transform::get_parent(pUVar5,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_lossyScale(&UStack_94,pUVar5);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar17 = (__this->mSize).x;
  fVar15 = (fVar16 * 0.5) / (extraout_r0_01 / (float)UStack_94.monitor);
  iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar18 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar19 = (__this->mSize).y;
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae916c(afStack_58,(fVar17 * fVar15) / fVar18,(fVar15 * fVar19) / fVar16,0);
  fVar16 = UnityEngine.Mathf::Min((void *)0x0,1.0 - afStack_58[0],b,(void *)(__this->mPos).x);
  (__this->mPos).x = extraout_r0_02;
  fVar16 = UnityEngine.Mathf::Max((void *)0x0,fVar16,b_00,(void *)(__this->mPos).y);
  (__this->mPos).y = extraout_r0_03;
  pUVar10 = __this->uiCamera;
  pUVar5 = __this->mTrans;
  uVar21 = extraout_s1_01;
  fVar15 = extraout_s2_00;
  if (pUVar10 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
    fVar16 = extraout_s0_00;
    uVar21 = extraout_s1_02;
    fVar15 = extraout_s2_01;
  }
  position.y = (float)uVar21;
  position.x = fVar16;
  position.z = fVar15;
  UVar2 = UnityEngine.Camera::ViewportToWorldPoint(&UStack_a4,position,pUVar10);
  fVar16 = UVar2.x;
  fVar15 = UVar2.y;
  fVar17 = UVar2.z;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    fVar16 = extraout_s0_01;
    fVar15 = extraout_s1_03;
    fVar17 = extraout_s2_02;
  }
  uVar21 = 0;
  value.y = fVar15;
  value.x = fVar16;
  value.z = fVar17;
  UnityEngine.Transform::set_position(pUVar5,value,UStack_a4.klass);
  pUVar5 = __this->mTrans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar2 = UnityEngine.Transform::get_localPosition(&UStack_b4,pUVar5);
  (__this->mPos).x = (float)UStack_b4.klass;
  (__this->mPos).y = (float)UStack_b4.monitor;
  (__this->mPos).z = (float)UStack_b4.m_CachedPtr;
  uVar13 = SUB84((double)(float)UStack_b4.klass,0);
  uVar14 = (undefined4)((ulonglong)(double)(float)UStack_b4.klass >> 0x20);
  dVar20 = (double)func_0x00112494(uVar13,uVar14,UVar2.z,uVar13,uVar14,&uStack_c8,UStack_b4.monitor,
                                   uVar21);
  if (0.0 <= (float)UStack_b4.klass) {
    if (dVar20 != 0.5) {
      fVar16 = (float)func_0x001128d0((float)UStack_b4.klass + 0.5);
      goto LAB_00536314;
    }
    fVar15 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
    fVar16 = fVar15 + 1.0;
LAB_005362e4:
    uVar7 = func_0x00112610(uStack_c8,fStack_c4);
    if ((uVar7 & 1) == 0) {
      fVar16 = fVar15;
    }
  }
  else {
    if (dVar20 == -0.5) {
      fVar15 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
      fVar16 = fVar15 + -1.0;
      goto LAB_005362e4;
    }
    fVar16 = (float)func_0x00112794((float)UStack_b4.klass + -0.5);
LAB_00536314:
  }
  (__this->mPos).x = fVar16;
  fVar16 = (__this->mPos).y;
  dVar20 = (double)func_0x00112494(SUB84((double)fVar16,0),(int)((ulonglong)(double)fVar16 >> 0x20),
                                   &uStack_c8);
  if (0.0 <= fVar16) {
    if (dVar20 == 0.5) {
      uVar7 = func_0x00112610(uStack_c8,fStack_c4);
      uVar21 = extraout_s0_03;
      uVar13 = extraout_s1_05;
      fVar16 = extraout_s2_04;
      fVar15 = (float)(double)CONCAT44(fStack_c4,uStack_c8) + 1.0;
      if ((uVar7 & 1) == 0) {
        fVar15 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
      }
      goto LAB_005363c8;
    }
    fVar15 = (float)func_0x001128d0(fVar16 + 0.5);
    uVar21 = extraout_s0_05;
    uVar13 = extraout_s1_07;
    fVar16 = extraout_s2_06;
  }
  else {
    if (dVar20 == -0.5) {
      uVar7 = func_0x00112610(uStack_c8,fStack_c4);
      uVar21 = extraout_s0_02;
      uVar13 = extraout_s1_04;
      fVar16 = extraout_s2_03;
      fVar15 = (float)(double)CONCAT44(fStack_c4,uStack_c8) + -1.0;
      if ((uVar7 & 1) == 0) {
        fVar15 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
      }
      goto LAB_005363c8;
    }
    fVar15 = (float)func_0x00112794(fVar16 + -0.5);
    uVar21 = extraout_s0_04;
    uVar13 = extraout_s1_06;
    fVar16 = extraout_s2_05;
  }
LAB_005363c8:
  (__this->mPos).y = fVar15;
  pUVar5 = __this->mTrans;
  pvVar12 = (void *)(__this->mPos).x;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar21 = extraout_s0_06;
    uVar13 = extraout_s1_08;
    fVar16 = extraout_s2_07;
  }
  value_00.y = (float)uVar13;
  value_00.x = (float)uVar21;
  value_00.z = fVar16;
  UnityEngine.Transform::set_localPosition(pUVar5,value_00,pvVar12);
  return;
}
