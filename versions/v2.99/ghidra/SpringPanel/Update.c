// SpringPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpringPanel__Update (SpringPanel_o* __this, const MethodInfo* method);
// RVA 0x10a6b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPanel::Update(SpringPanel *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  float extraout_r0;
  float fVar3;
  UIPanel *pUVar4;
  UnityEngine_Transform **ppUVar5;
  UIDraggablePanel *pUVar6;
  UnityEngine_Transform *pUVar7;
  void *pvVar8;
  UnityEngine_Vector3 UVar9;
  undefined4 extraout_s3;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Vector4 UVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 uVar19;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float strength;
  float deltaTime;
  float fVar20;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvVar21;
  undefined4 uVar22;
  UnityEngine_Transform UStack_80;
  void *apvStack_70 [3];
  void *apvStack_64 [3];
  UnityEngine_Transform UStack_58;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  
  if (cRam00e62f22 == '\0') {
    func_0x00b9583c(0x26c4);
    cRam00e62f22 = '\x01';
  }
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
  if (__this->mThreshold == 0.0) {
    pUVar7 = __this->mTrans;
    fVar3 = (__this->target).z;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar10._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_80,pUVar7);
    auVar10._12_4_ = extraout_s3;
    uVar19 = extraout_s4;
    fVar20 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_12_ = extraout_var;
      uVar19 = extraout_s4_00;
      fVar20 = extraout_s5_00;
    }
    uVar22 = 0;
    UVar9.x = auVar10._12_4_;
    UVar9.y = (float)uVar19;
    UVar9.z = fVar20;
    pvVar8 = UStack_80.klass;
    pvVar21 = UStack_80.monitor;
    UnityEngine.Vector3::op_Subtraction(&UStack_58,auVar10._0_12_,UVar9,(void *)0x0);
    pvStack_48 = UStack_58.klass;
    pvStack_44 = UStack_58.monitor;
    pvStack_40 = UStack_58.m_CachedPtr;
    fVar3 = (float)func_0x00af8f10(&pvStack_48,0,UStack_58.klass,UStack_58.monitor,fVar3,pvVar8,
                                   pvVar21,UStack_80.m_CachedPtr,uVar22);
    __this->mThreshold = fVar3 * 0.005;
  }
  ppUVar5 = &__this->mTrans;
  pUVar7 = *ppUVar5;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_80,pUVar7);
  pUVar7 = *ppUVar5;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar11._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_58,pUVar7);
  auVar11._12_4_ = extraout_s3_00;
  auVar12._4_12_ = auVar11._4_12_;
  auVar12._0_4_ = __this->strength;
  to.y = (float)extraout_s4_01;
  to.x = (float)extraout_s3_00;
  to.z = extraout_s5_01;
  auVar13._0_12_ =
       NGUIMath::SpringLerp(apvStack_64,auVar12._0_12_,to,strength,deltaTime,(void *)0x0);
  auVar13._12_4_ = extraout_s3_01;
  fVar20 = __this->mThreshold;
  uVar19 = to.y;
  fVar3 = to.z;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar13._0_4_ = func_0x00ba83b8();
    auVar13._4_12_ = extraout_var_00;
    uVar19 = extraout_s4_02;
    fVar3 = extraout_s5_02;
  }
  b.x = auVar13._12_4_;
  b.y = (float)uVar19;
  b.z = fVar3;
  UVar9 = UnityEngine.Vector3::op_Subtraction(apvStack_70,auVar13._0_12_,b,(void *)0x0);
  UnityEngine.Vector3::Magnitude((void *)0x0,UVar9,apvStack_70[0]);
  auVar14._4_12_ = extraout_var_01;
  auVar14._0_4_ = extraout_r0;
  bVar1 = extraout_r0 <= fVar20;
  pvVar8 = apvStack_64[0];
  if (bVar1) {
    pvVar8 = (void *)(__this->target).x;
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this,false,(void *)0x0);
  }
  pUVar7 = *ppUVar5;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_02;
  }
  UnityEngine.Transform::set_localPosition(pUVar7,auVar14._0_12_,pvVar8);
  uVar19 = extraout_s4_03;
  fVar3 = extraout_s5_03;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00ba83b8();
    auVar14._4_12_ = extraout_var_03;
    uVar19 = extraout_s4_04;
    fVar3 = extraout_s5_04;
  }
  b_00.x = auVar14._12_4_;
  b_00.y = (float)uVar19;
  b_00.z = fVar3;
  UnityEngine.Vector3::op_Subtraction(&UStack_58,auVar14._0_12_,b_00,(void *)0x0);
  pUVar4 = __this->mPanel;
  if (pUVar4 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  UVar15 = UIPanel::get_clipRange((UIPanel *)&UStack_80,pUVar4);
  auVar16._4_12_ = UVar15._4_12_;
  auVar16._0_4_ = UStack_80.klass;
  auVar17._12_4_ = UVar15.w;
  auVar17._0_8_ = auVar16._0_8_;
  auVar17._8_4_ = UStack_80.monitor;
  auVar18._4_12_ = auVar17._4_12_;
  auVar18._0_4_ = (void *)((float)UStack_80.klass - (float)UStack_58.klass);
  pUVar4 = __this->mPanel;
  UVar15._0_8_ = auVar18._0_8_;
  UVar15.z = (float)UStack_80.monitor - (float)UStack_58.monitor;
  UVar15.w = auVar17._12_4_;
  if (pUVar4 == (UIPanel *)0x0) {
    UVar15.x = (float)func_0x00bbf674();
    UVar15.y = (float)extraout_var_04._0_4_;
    UVar15.z = (float)extraout_var_04._4_4_;
    UVar15.w = (float)extraout_var_04._8_4_;
  }
  UIPanel::set_clipRange(pUVar4,UVar15,auVar18._0_4_);
  pUVar6 = __this->mDrag;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    pUVar6 = __this->mDrag;
    if (pUVar6 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
    }
    UIDraggablePanel::UpdateScrollbars(pUVar6,false,(void *)0x0);
  }
  if ((bVar1) && (__this->onFinished != (SpringPanel_OnFinished *)0x0)) {
    SpringPanel.OnFinished::Invoke(__this->onFinished,(void *)0x0);
  }
  return;
}
