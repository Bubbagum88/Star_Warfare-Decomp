// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDraggablePanel__get_shouldMove (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4abc1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::get_shouldMove(UIDraggablePanel *__this,void *method)

{
  void *pvVar1;
  bool bVar2;
  UISprite *method_00;
  int iVar3;
  void *method_01;
  bool bVar4;
  UIPanel *x;
  uint in_fpscr;
  undefined8 uVar5;
  UnityEngine_Vector4 UVar6;
  undefined1 auVar10 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  float fVar11;
  void *pvVar12;
  float fVar13;
  void *method_02;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  UnityEngine_Bounds UStack_58;
  
  if (cRam00e72f31 == '\0') {
    func_0x00b9583c(0x2c52);
    cRam00e72f31 = '\x01';
  }
  func_0x00112de0(&UStack_58,0x18);
  bVar4 = true;
  if (__this->disableDragIfFits == false) {
    return true;
  }
  x = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    method_00 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)__this,_DAT_00e68950);
    __this->mPanel = (UIPanel *)method_00;
  }
  else {
    method_00 = (UISprite *)__this->mPanel;
  }
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UIPanel::get_clipRange((UIPanel *)&pvStack_68,method_00);
  pvVar1 = pvStack_64;
  pvVar12 = pvStack_68;
  get_bounds(&UStack_58,__this,method_01);
  in_fpscr = in_fpscr & 0xfffffff;
  if ((float)pvStack_60 == 0.0) {
    iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    auVar10 = UVar6._4_12_;
    fVar13 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    auVar10 = UVar6._4_12_;
    fVar13 = (float)pvStack_60 * 0.5;
  }
  in_fpscr = in_fpscr & 0xfffffff;
  if (fStack_5c == 0.0) {
    iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    auVar7._4_12_ = auVar10;
    auVar7._0_4_ = iVar3;
    fVar11 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    auVar7._4_12_ = auVar10;
    auVar7._0_4_ = 0x3f000000;
    fVar11 = fStack_5c * 0.5;
  }
  method_02 = (void *)(__this->scale).x;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    auVar7._0_4_ = func_0x00ba83b8();
    auVar7._4_12_ = extraout_var;
  }
  bVar2 = UnityEngine.Mathf::Approximately((void *)0x0,auVar7._0_4_,auVar7._4_4_,method_02);
  uVar5 = auVar7._0_8_;
  if (!bVar2) {
    func_0x00919df0(&pvStack_68,&UStack_58,0);
    if ((float)pvStack_68 < (float)pvVar12 - fVar13) {
      return true;
    }
    func_0x00919f38(&pvStack_68,&UStack_58,0);
    auVar8._0_4_ = (float)pvVar12 + fVar13;
    auVar8._4_12_ = extraout_var_00;
    uVar5 = auVar8._0_8_;
    if (auVar8._0_4_ < (float)pvStack_68) {
      return true;
    }
  }
  pvVar12 = (void *)(__this->scale).y;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    auVar9._0_4_ = func_0x00ba83b8();
    auVar9._4_12_ = extraout_var_01;
    uVar5 = auVar9._0_8_;
  }
  bVar2 = UnityEngine.Mathf::Approximately
                    ((void *)0x0,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),pvVar12);
  if (bVar2) {
    bVar4 = false;
  }
  else {
    func_0x00919df0(&pvStack_68,&UStack_58,0);
    if (((float)pvVar1 - fVar11 <= (float)pvStack_64) &&
       (func_0x00919f38(&pvStack_68,&UStack_58,0), (float)pvStack_64 <= (float)pvVar1 + fVar11)) {
      bVar4 = false;
    }
  }
  return bVar4;
}
