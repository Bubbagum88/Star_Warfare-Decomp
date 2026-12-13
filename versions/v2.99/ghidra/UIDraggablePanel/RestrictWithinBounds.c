// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDraggablePanel__RestrictWithinBounds (UIDraggablePanel_o* __this, bool instant, const MethodInfo* method);
// RVA 0x4ac8c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::RestrictWithinBounds(UIDraggablePanel *__this,bool instant,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 relative;
  UnityEngine_Vector2 max;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  float fVar3;
  float fVar4;
  UnityEngine_GameObject *go;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *method_02;
  UIPanel *pUVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float fVar8;
  float extraout_s2_04;
  float extraout_s3;
  float extraout_s3_00;
  float fVar9;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float strength;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined4 uVar10;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  float fStack_88;
  int iStack_84;
  void *apvStack_80 [3];
  undefined1 auStack_74 [8];
  UnityEngine_Transform UStack_6c;
  UnityEngine_Bounds UStack_60;
  UnityEngine_Bounds UStack_48;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  
  if (cRam00e72f34 == '\0') {
    func_0x00b9583c(0x2c59);
    cRam00e72f34 = '\x01';
  }
  pvStack_28 = (void *)0x0;
  pvStack_2c = (void *)0x0;
  pvStack_30 = (void *)0x0;
  func_0x00112de0(&UStack_48,0x18);
  func_0x00112de0(&UStack_60,0x18);
  pUVar5 = __this->mPanel;
  get_bounds(&UStack_48,__this,method_00);
  func_0x00919df0(&UStack_6c,&UStack_48,0);
  uVar10 = extraout_s0;
  uVar7 = extraout_s1;
  fVar3 = extraout_s2;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar10 = extraout_s0_00;
    uVar7 = extraout_s1_00;
    fVar3 = extraout_s2_00;
  }
  UVar2.y = (float)uVar7;
  UVar2.x = (float)uVar10;
  UVar2.z = fVar3;
  UnityEngine.Vector2::op_Implicit(auStack_74,UVar2,(void *)0x0);
  get_bounds(&UStack_60,__this,method_01);
  func_0x00919f38(apvStack_80,&UStack_60,0);
  v.y = (float)extraout_s1_01;
  v.x = (float)extraout_s0_01;
  v.z = extraout_s2_01;
  UVar1 = UnityEngine.Vector2::op_Implicit(&fStack_88,v,(void *)0x0);
  fVar3 = UVar1.x;
  fVar4 = UVar1.y;
  fVar8 = extraout_s2_02;
  fVar9 = extraout_s3;
  if (pUVar5 == (UIPanel *)0x0) {
    func_0x00bbf674();
    fVar3 = extraout_s0_02;
    fVar4 = extraout_s1_02;
    fVar8 = extraout_s2_03;
    fVar9 = extraout_s3_00;
  }
  bVar6 = false;
  uVar10 = 0;
  UVar1.y = fVar4;
  UVar1.x = fVar3;
  max.y = fVar9;
  max.x = fVar8;
  UVar2 = UIPanel::CalculateConstrainOffset((UIPanel *)&pvStack_98,UVar1,max,pUVar5);
  pvStack_30 = pvStack_98;
  pvStack_2c = pvStack_94;
  pvStack_28 = pvStack_90;
  fVar3 = (float)func_0x00af8f10(UVar2.x,UVar2.y,UVar2.z,&pvStack_30,0,pvStack_98,pvStack_94,
                                 fStack_88,iStack_84,uVar10);
  if (0.001 < fVar3) {
    fVar4 = fVar3;
    if (!instant) {
      fVar4 = (float)__this->dragEffect;
    }
    if (!instant && fVar4 == 2.8026e-45) {
      pUVar5 = __this->mPanel;
      if (pUVar5 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
      method_02 = __this->mTrans;
      if (method_02 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar2 = UnityEngine.Transform::get_localPosition(&UStack_6c,method_02);
      fVar3 = UVar2.x;
      fVar4 = UVar2.y;
      fVar8 = UVar2.z;
      uVar10 = extraout_s3_01;
      uVar7 = extraout_s4;
      fVar9 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar3 = extraout_s0_03;
        fVar4 = extraout_s1_04;
        fVar8 = extraout_s2_04;
        uVar10 = extraout_s3_02;
        uVar7 = extraout_s4_00;
        fVar9 = extraout_s5_00;
      }
      b.y = (float)uVar7;
      b.x = (float)uVar10;
      b.z = fVar9;
      a.y = fVar4;
      a.x = fVar3;
      a.z = fVar8;
      UVar2 = UnityEngine.Vector3::op_Addition(apvStack_80,a,b,(void *)0x0);
      SpringPanel::Begin((void *)0x0,go,UVar2,strength,apvStack_80[0]);
    }
    else {
      relative.y = (float)extraout_s1_03;
      relative.x = 0.001;
      relative.z = fVar3;
      MoveRelative(__this,relative,pvStack_30);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector3::get_zero(&UStack_6c,(void *)0x0);
      (__this->mMomentum).x = (float)UStack_6c.klass;
      (__this->mMomentum).y = (float)UStack_6c.monitor;
      (__this->mMomentum).z = (float)UStack_6c.m_CachedPtr;
      __this->mScroll = 0.0;
    }
    bVar6 = true;
  }
  return bVar6;
}
