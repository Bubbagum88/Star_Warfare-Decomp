// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__OnEnable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x401f74

/* WARNING: Removing unreachable block (ram,0x004121d0) */
/* WARNING: Removing unreachable block (ram,0x004121dc) */
/* WARNING: Removing unreachable block (ram,0x004121e8) */
/* WARNING: Removing unreachable block (ram,0x00412204) */
/* WARNING: Removing unreachable block (ram,0x00412210) */
/* WARNING: Removing unreachable block (ram,0x00412214) */
/* WARNING: Removing unreachable block (ram,0x004123d4) */
/* WARNING: Removing unreachable block (ram,0x004123e0) */
/* WARNING: Removing unreachable block (ram,0x004123e4) */
/* WARNING: Removing unreachable block (ram,0x00412230) */
/* WARNING: Removing unreachable block (ram,0x0041223c) */
/* WARNING: Removing unreachable block (ram,0x00412240) */
/* WARNING: Removing unreachable block (ram,0x00412268) */
/* WARNING: Removing unreachable block (ram,0x0041226c) */
/* WARNING: Removing unreachable block (ram,0x00412298) */
/* WARNING: Removing unreachable block (ram,0x004122a4) */
/* WARNING: Removing unreachable block (ram,0x004122a8) */
/* WARNING: Removing unreachable block (ram,0x004122b0) */
/* WARNING: Removing unreachable block (ram,0x004122b4) */
/* WARNING: Removing unreachable block (ram,0x004122b8) */
/* WARNING: Removing unreachable block (ram,0x004122bc) */
/* WARNING: Removing unreachable block (ram,0x004122c0) */
/* WARNING: Removing unreachable block (ram,0x004122c4) */
/* WARNING: Removing unreachable block (ram,0x004123f0) */
/* WARNING: Removing unreachable block (ram,0x004123fc) */
/* WARNING: Removing unreachable block (ram,0x00412400) */
/* WARNING: Removing unreachable block (ram,0x00412408) */
/* WARNING: Removing unreachable block (ram,0x0041240c) */
/* WARNING: Removing unreachable block (ram,0x00412410) */
/* WARNING: Removing unreachable block (ram,0x00412414) */
/* WARNING: Removing unreachable block (ram,0x00412418) */
/* WARNING: Removing unreachable block (ram,0x0041241c) */
/* WARNING: Removing unreachable block (ram,0x00412434) */
/* WARNING: Removing unreachable block (ram,0x00412440) */
/* WARNING: Removing unreachable block (ram,0x00412444) */
/* WARNING: Removing unreachable block (ram,0x00412dbc) */
/* WARNING: Removing unreachable block (ram,0x00412dd8) */
/* WARNING: Removing unreachable block (ram,0x00412df4) */
/* WARNING: Removing unreachable block (ram,0x00412e00) */
/* WARNING: Removing unreachable block (ram,0x00412e04) */
/* WARNING: Removing unreachable block (ram,0x00412e20) */
/* WARNING: Removing unreachable block (ram,0x00412e30) */
/* WARNING: Removing unreachable block (ram,0x00412e34) */
/* WARNING: Removing unreachable block (ram,0x00412e50) */
/* WARNING: Removing unreachable block (ram,0x00412e54) */
/* WARNING: Removing unreachable block (ram,0x00412e6c) */
/* WARNING: Removing unreachable block (ram,0x00412e70) */
/* WARNING: Removing unreachable block (ram,0x00412e98) */
/* WARNING: Removing unreachable block (ram,0x00412e9c) */
/* WARNING: Removing unreachable block (ram,0x00412eb8) */
/* WARNING: Removing unreachable block (ram,0x00412ebc) */
/* WARNING: Removing unreachable block (ram,0x00412ed4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnEnable(UIInput *__this,void *method)

{
  ushort uVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Color value;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  UnityEngine_GameObject *pUVar4;
  void **ppvVar5;
  int iVar6;
  UnityEngine_TouchScreenKeyboard *pUVar7;
  UnityEngine_Transform *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  code *pcVar8;
  System_String *b;
  void *pvVar9;
  UILabel *pUVar10;
  System_String *a;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float extraout_s0_05;
  float fVar11;
  float extraout_s0_06;
  float extraout_s0_07;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar13;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  UnityEngine_Vector2 UVar12;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar14;
  float extraout_s1_07;
  float extraout_s1_08;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar15;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float fVar16;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  undefined4 uVar17;
  void *apvStack_68 [2];
  UnityEngine_Camera UStack_60;
  UnityEngine_Transform UStack_54;
  undefined1 auStack_48 [4];
  float fStack_44;
  undefined1 auStack_3c [4];
  float fStack_38;
  undefined1 auStack_30 [8];
  
  if (cRam00e72d55 == '\0') {
    func_0x00b9583c(0x2cf8);
    cRam00e72d55 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UICamera::IsHighlighted((void *)0x0,pUVar4,(void *)0x0);
  if (!bVar3) {
    return;
  }
  if (cRam00e72d57 == '\0') {
    func_0x00b9583c(0x2cfa);
    cRam00e72d57 = '\x01';
  }
  if (__this->mDoInit != false) {
    Init(__this,(void *)0x1);
  }
  pUVar10 = __this->label;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar3) {
    return;
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = NGUITools::GetActive((void *)0x0,pUVar4,(void *)0x0);
  if (!bVar3) {
    return;
  }
  uVar17 = extraout_s0;
  uVar13 = extraout_s1;
  uVar15 = extraout_s2;
  fVar11 = extraout_s3;
  if (__this->useLabelTextAtStart == false) {
    pUVar10 = __this->label;
    if (pUVar10 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    b = __this->mDefaultText;
    a = pUVar10->mText;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
    uVar17 = extraout_s0_00;
    uVar13 = extraout_s1_00;
    uVar15 = extraout_s2_00;
    fVar11 = extraout_s3_00;
    if (bVar3) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
        uVar17 = extraout_s0_01;
        uVar13 = extraout_s1_01;
        uVar15 = extraout_s2_01;
        fVar11 = extraout_s3_01;
      }
      ppvVar5 = *(void ***)(_DAT_00e6359c + 0x50);
      goto LAB_004122dc;
    }
  }
  pUVar10 = __this->label;
  if (pUVar10 == (UILabel *)0x0) {
    func_0x00bbf674();
    uVar17 = extraout_s0_02;
    uVar13 = extraout_s1_02;
    uVar15 = extraout_s2_02;
    fVar11 = extraout_s3_02;
  }
  ppvVar5 = &pUVar10->mText;
LAB_004122dc:
  pvVar9 = *ppvVar5;
  if (__this == (UIInput *)0x0) {
    func_0x00bbf674();
    uVar17 = extraout_s0_03;
    uVar13 = extraout_s1_03;
    uVar15 = extraout_s2_03;
    fVar11 = extraout_s3_03;
  }
  __this->mText = pvVar9;
  pUVar10 = __this->label;
  pvVar9 = (void *)(__this->activeColor).r;
  if (pUVar10 == (UILabel *)0x0) {
    func_0x00bbf674();
    uVar17 = extraout_s0_04;
    uVar13 = extraout_s1_04;
    uVar15 = extraout_s2_04;
    fVar11 = extraout_s3_04;
  }
  value.g = (float)uVar13;
  value.r = (float)uVar17;
  value.b = (float)uVar15;
  value.a = fVar11;
  UIWidget::set_color((UIWidget *)pUVar10,value,pvVar9);
  if (__this->isPassword != false) {
    pUVar10 = __this->label;
    if (pUVar10 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    if (pUVar10->mPassword == false) {
      pUVar10->mMaxLineCount = 1;
      pUVar10->mEncoding = false;
      pUVar10->mPassword = true;
      pUVar10->mChanged = true;
      pUVar10->mShouldBeProcessed = true;
    }
  }
  iVar6 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar6 == 8) ||
     (iVar6 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar6 == 0xb)) {
    uVar1._0_1_ = __this->isPassword;
    uVar1._1_1_ = __this->autoCorrect;
    if ((uVar1 & 0xff) == 0) {
      pUVar7 = UnityEngine.TouchScreenKeyboard::Open
                         ((void *)0x0,__this->mText,__this->type,0xff < uVar1,(void *)0x0);
      __this->mKeyboard = pUVar7;
      pvVar9 = extraout_r1_00;
    }
    else {
      pUVar7 = UnityEngine.TouchScreenKeyboard::Open
                         ((void *)0x0,__this->mText,0,false,false,true,(void *)0x0);
      __this->mKeyboard = pUVar7;
      pvVar9 = extraout_r1;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::set_imeCompositionMode((void *)0x0,1,(void *)0x0);
    pUVar10 = __this->label;
    if (pUVar10 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UIWidget::get_cachedTransform((UIWidget *)pUVar10,(void *)0x0);
    pUVar10 = __this->label;
    if (pUVar10 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UVar12 = UIWidget::get_pivotOffset((UIWidget *)auStack_30,pUVar10);
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      UVar12 = (UnityEngine_Vector2)func_0x00ba83b8();
    }
    uVar17 = 0;
    UVar2 = UnityEngine.Vector2::op_Implicit(auStack_3c,UVar12,(void *)0x0);
    pUVar10 = __this->label;
    if (pUVar10 == (UILabel *)0x0) {
      func_0x00bbf674(UVar2.x,UVar2.y,UVar2.z);
    }
    pcVar8 = *(code **)((int)pUVar10->klass + 0x114);
    (*pcVar8)(auStack_48,pUVar10,*(undefined4 *)((int)pUVar10->klass + 0x118),pcVar8,uVar17);
    fStack_38 = fStack_38 + fStack_44;
    uVar17 = extraout_s1_05;
    fVar11 = extraout_s2_05;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      fStack_38 = extraout_s0_05;
      uVar17 = extraout_s1_06;
      fVar11 = extraout_s2_06;
    }
    UVar2.y = (float)uVar17;
    UVar2.x = fStack_38;
    UVar2.z = fVar11;
    UVar2 = UnityEngine.Transform::TransformPoint(&UStack_54,UVar2,method_00);
    fVar11 = UVar2.x;
    fVar14 = UVar2.y;
    fVar16 = UVar2.z;
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar11 = extraout_s0_06;
      fVar14 = extraout_s1_07;
      fVar16 = extraout_s2_07;
    }
    pvVar9 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
      fVar11 = extraout_s0_07;
      fVar14 = extraout_s1_08;
      fVar16 = extraout_s2_08;
    }
    position.y = fVar14;
    position.x = fVar11;
    position.z = fVar16;
    UVar2 = UnityEngine.Camera::WorldToScreenPoint(&UStack_60,position,pvVar9);
    UVar12 = UnityEngine.Vector2::op_Implicit(apvStack_68,UVar2,(void *)0x0);
    UnityEngine.Input::set_compositionCursorPos((void *)0x0,UVar12,apvStack_68[0]);
    pvVar9 = extraout_r1_01;
  }
  UpdateLabel(__this,pvVar9);
  return;
}
