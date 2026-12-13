// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__OnFill (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x50684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::OnFill(UILabel *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined1 premultiply;
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  void *method_00;
  UIPanel *pUVar4;
  UIFont *pUVar5;
  uint uVar6;
  UnityEngine_Transform *method_01;
  void *method_02;
  void *method_03;
  int iVar7;
  void *method_04;
  void *method_05;
  void *method_06;
  int iVar8;
  UnityEngine_Color UVar9;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  UnityEngine_Color c;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 unaff_d8;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 unaff_d10;
  float fVar15;
  undefined8 unaff_d11;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  int iVar19;
  void *in_stack_ffffff4c;
  int iStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  System_String *pSStack_98;
  void *pvStack_94;
  UnityEngine_Transform UStack_90;
  UnityEngine_Color32 UStack_7c;
  undefined4 auStack_78 [2];
  UnityEngine_Color32 UStack_70;
  UnityEngine_Color32 UStack_6c;
  undefined1 auStack_68 [8];
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  int iStack_50;
  void *pvStack_4c;
  UnityEngine_Material *pUStack_48;
  UnityEngine_Texture *pUStack_44;
  
  if (cRam0141c29c == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c29c = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFont,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    return;
  }
  MakePositionPerfect(__this,method_02);
  method_00 = (void *)UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
  if (verts == (void *)0x0) goto LAB_00054a18;
  iVar8 = *(int *)((int)verts + 0xc);
  UVar9 = UIWidget::get_color((UIWidget *)auStack_58,__this);
  pUVar4 = __this->mPanel;
  pUVar5 = (UIFont *)0x0;
  if (pUVar4 != (UIPanel *)0x0) {
    auVar10._4_12_ = UVar9._4_12_;
    auVar10._0_4_ = pvStack_4c;
    UVar9._0_8_ = auVar10._0_8_;
    UVar9.b = pUVar4->mAlpha;
    pUVar5 = __this->mFont;
    iStack_a4 = iVar8;
    pvStack_a0 = uvs;
    pvStack_9c = cols;
    pvStack_94 = verts;
  }
  if (pUVar4 == (UIPanel *)0x0 || pUVar5 == (UIFont *)0x0) goto LAB_00054a18;
  c._8_8_ = UVar9._8_8_;
  c._0_8_ = FloatVectorMult(UVar9._0_8_,c._8_8_,2,0x20);
  uVar3 = (undefined4)c._0_8_;
  bVar2 = UIFont::get_premultipliedAlpha(pUVar5,method_03);
  iVar8 = iStack_50;
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      c.r = (float)func_0x00e97f1c();
      c.g = (float)extraout_var._0_4_;
      c.b = (float)extraout_var._4_4_;
      c.a = (float)extraout_var._8_4_;
    }
    c = NGUITools::ApplyPMA(auStack_68,c,(void *)0x0);
    uVar3 = uStack_5c;
    iVar8 = iStack_60;
  }
  uVar13 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (method_00 < (void *)0x9) {
    uVar6 = 1 << ((uint)method_00 & 0xff);
    if ((uVar6 & 0x49) == 0) {
      if ((uVar6 & 0x124) == 0) goto LAB_00054872;
      pUVar5 = __this->mFont;
      pSStack_98 = get_processedText(__this,method_00);
      uVar18 = 0;
      UnityEngine.Color32::op_Implicit(&UStack_70,c,(void *)0x0);
      iVar7 = __this->mSymbols;
      cVar1 = __this->mEncoding;
      func_0x00e97d5c(&pUStack_48,0xc,__this);
      (*pUStack_44->klass)(auStack_78,pUStack_48,pUStack_44,pUStack_44->klass,iVar8,uVar3,uVar18);
      if (__this->mFont == (UIFont *)0x0) goto LAB_00054a18;
      iVar8 = UIFont::get_size(__this->mFont,method_04);
      uVar17 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      uVar17 = FloatVectorMult(CONCAT44(uVar13,auStack_78[0]),uVar17,2,0x20);
      iVar8 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar17,(void *)(float)uVar17);
      if (pUVar5 == (UIFont *)0x0) goto LAB_00054a18;
      iVar19 = 2;
      premultiply = __this->mPremultiply;
      goto LAB_000548f2;
    }
    pUVar5 = __this->mFont;
    pSStack_98 = get_processedText(__this,method_00);
    UnityEngine.Color32::op_Implicit(&UStack_6c,c,(void *)0x0);
    if (pUVar5 == (UIFont *)0x0) goto LAB_00054a18;
    bVar2 = __this->mEncoding;
    iVar7 = __this->mSymbols;
    premultiply = __this->mPremultiply;
    iVar19 = 0;
    iVar8 = 0;
  }
  else {
LAB_00054872:
    pUVar5 = __this->mFont;
    pSStack_98 = get_processedText(__this,method_00);
    uVar18 = 0;
    UnityEngine.Color32::op_Implicit(&UStack_7c,c,(void *)0x0);
    iVar7 = __this->mSymbols;
    cVar1 = __this->mEncoding;
    func_0x00e97d5c(&pUStack_48,0xc,__this);
    (*pUStack_44->klass)
              (&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,pUStack_48,pUStack_44,
               pUStack_44->klass,iVar8,uVar3,uVar18);
    if (__this->mFont == (UIFont *)0x0) goto LAB_00054a18;
    iVar8 = UIFont::get_size(__this->mFont,method_05);
    uVar17 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar17 = FloatVectorMult(CONCAT44(uVar13,UStack_90.m_UnityRuntimeReferenceData.cachedPtr),uVar17
                             ,2,0x20);
    iVar8 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar17,(void *)(float)uVar17);
    if (pUVar5 == (UIFont *)0x0) goto LAB_00054a18;
    iVar19 = 1;
    premultiply = __this->mPremultiply;
    UStack_70 = UStack_7c;
LAB_000548f2:
    bVar2 = cVar1 != '\0';
    UStack_6c = UStack_70;
  }
  UIFont::Print(pUVar5,pSStack_98,UStack_6c,pvStack_94,pvStack_a0,pvStack_9c,bVar2,iVar7,iVar19,
                iVar8,(bool)premultiply,in_stack_ffffff4c);
  if (__this->mEffectStyle != 0) {
    method_01 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (method_01 == (UnityEngine_Transform *)0x0) {
LAB_00054a18:
      uVar3 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar3);
      return;
    }
    UnityEngine.Transform::get_localScale(&UStack_90,method_01);
    if (((float)UStack_90.klass != 0.0) && ((float)UStack_90.monitor != 0.0)) {
      if (__this->mFont == (UIFont *)0x0) goto LAB_00054a18;
      iVar7 = *(int *)((int)pvStack_94 + 0xc);
      iVar8 = UIFont::get_size(__this->mFont,method_06);
      fVar15 = (__this->mEffectDistance).y;
      auVar11._8_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      auVar11._0_8_ = 0x3f8000003f800000;
      uVar16 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),1.0 / (float)auVar11._8_8_);
      auVar12._4_12_ = auVar11._4_12_;
      auVar12._0_4_ = (__this->mEffectDistance).x;
      uVar17 = auVar12._0_8_;
      uVar14 = FloatVectorMult(uVar16,uVar17,2,0x20);
      ApplyShadow(__this,pvStack_94,pvStack_a0,pvStack_9c,iStack_a4,iVar7,auVar12._0_4_,1.0,
                  (void *)uVar14);
      if (__this->mEffectStyle == 2) {
        FloatVectorMult(uVar16,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar15),2,0x20);
        uVar16 = FloatVectorNeg(uVar14,2,2);
        iVar19 = *(int *)((int)pvStack_94 + 0xc);
        ApplyShadow(__this,pvStack_94,pvStack_a0,pvStack_9c,iVar7,iVar19,(float)uVar17,
                    (float)((ulonglong)uVar17 >> 0x20),(void *)uVar16);
        iVar8 = *(int *)((int)pvStack_94 + 0xc);
        ApplyShadow(__this,pvStack_94,pvStack_a0,pvStack_9c,iVar19,iVar8,(float)uVar17,
                    (float)((ulonglong)uVar17 >> 0x20),(void *)uVar14);
        ApplyShadow(__this,pvStack_94,pvStack_a0,pvStack_9c,iVar8,*(int *)((int)pvStack_94 + 0xc),
                    (float)uVar17,(float)((ulonglong)uVar17 >> 0x20),(void *)uVar16);
      }
    }
  }
  return;
}
