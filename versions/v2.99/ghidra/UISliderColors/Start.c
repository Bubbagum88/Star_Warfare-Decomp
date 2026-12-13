// UISliderColors - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderColors__Start (UISliderColors_o* __this, const MethodInfo* method);
// RVA 0x42e53c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderColors::Start(UISliderColors *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  float extraout_r0;
  float fVar3;
  undefined4 uVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar5;
  UISlider *__this_00;
  void *pvVar6;
  uint in_fpscr;
  float fVar7;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color a;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_09 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  UnityEngine_Color in_q1;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  float extraout_s8;
  float extraout_s8_00;
  float extraout_s8_01;
  float extraout_s8_02;
  float extraout_s8_03;
  float extraout_s8_04;
  float extraout_s8_05;
  float extraout_s8_06;
  void *apvStack_48 [4];
  
  if (cRam00e72e4b == '\0') {
    func_0x00b9583c(0x2e3b);
    in_q1.g = (float)extraout_var_10._0_4_;
    in_q1.b = (float)extraout_var_10._4_4_;
    in_q1.a = (float)extraout_var_10._8_4_;
    in_q1.r = extraout_s4;
    cRam00e72e4b = '\x01';
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e697d4);
  __this->mSlider = (UISlider *)pUVar2;
  if (cRam00e72e4c == '\0') {
    func_0x00b9583c(0x2e3d);
    in_q1.g = (float)extraout_var_11._0_4_;
    in_q1.b = (float)extraout_var_11._4_4_;
    in_q1.a = (float)extraout_var_11._8_4_;
    in_q1.r = extraout_s4_00;
    cRam00e72e4c = '\x01';
  }
  pUVar2 = __this->sprite;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
    in_q1.g = (float)extraout_var_12._0_4_;
    in_q1.b = (float)extraout_var_12._4_4_;
    in_q1.a = (float)extraout_var_12._8_4_;
    in_q1.r = extraout_s4_01;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    return;
  }
  pvVar5 = __this->colors;
  pvVar6 = extraout_r1;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
    in_q1.g = (float)extraout_var_13._0_4_;
    in_q1.b = (float)extraout_var_13._4_4_;
    in_q1.a = (float)extraout_var_13._8_4_;
    in_q1.r = extraout_s4_02;
    pvVar6 = extraout_r1_00;
  }
  if (*(int *)((int)pvVar5 + 0xc) == 0) {
    return;
  }
  __this_00 = __this->mSlider;
  if (__this_00 == (UISlider *)0x0) {
    func_0x00bbf674();
    in_q1.g = (float)extraout_var_14._0_4_;
    in_q1.b = (float)extraout_var_14._4_4_;
    in_q1.a = (float)extraout_var_14._8_4_;
    in_q1.r = extraout_s4_03;
    pvVar6 = extraout_r1_01;
  }
  UISlider::get_sliderValue(__this_00,pvVar6);
  pvVar6 = __this->colors;
  auVar8 = extraout_var;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
    in_q1.g = (float)extraout_var_15._0_4_;
    in_q1.b = (float)extraout_var_15._4_4_;
    in_q1.a = (float)extraout_var_15._8_4_;
    in_q1.r = extraout_s4_04;
    auVar8 = extraout_var_00;
  }
  fVar7 = (float)VectorSignedToFloat(*(int *)((int)pvVar6 + 0xc) + -1,(byte)(in_fpscr >> 0x16) & 3);
  pvVar6 = (void *)(extraout_r0 * fVar7);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar7 = (float)func_0x00ba83b8();
    in_q1.g = (float)extraout_var_16._0_4_;
    in_q1.b = (float)extraout_var_16._4_4_;
    in_q1.a = (float)extraout_var_16._8_4_;
    in_q1.r = extraout_s4_05;
    auVar8 = extraout_var_01;
  }
  fVar3 = (float)UnityEngine.Mathf::FloorToInt((void *)0x0,fVar7,pvVar6);
  pvVar6 = __this->colors;
  fVar7 = extraout_s8;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
    in_q1.g = (float)extraout_var_17._0_4_;
    in_q1.b = (float)extraout_var_17._4_4_;
    in_q1.a = (float)extraout_var_17._8_4_;
    in_q1.r = extraout_s4_06;
    fVar7 = extraout_s8_00;
    auVar8 = extraout_var_02;
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    in_q1.g = (float)extraout_var_18._0_4_;
    in_q1.b = (float)extraout_var_18._4_4_;
    in_q1.a = (float)extraout_var_18._8_4_;
    in_q1.r = extraout_s4_07;
    fVar7 = extraout_s8_01;
    auVar8 = extraout_var_03;
  }
  if ((int)fVar3 < 0) {
    pvVar6 = *(void **)((int)pvVar6 + 0x10);
    goto LAB_0043e87c;
  }
  pvVar6 = __this->colors;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
    in_q1.g = (float)extraout_var_19._0_4_;
    in_q1.b = (float)extraout_var_19._4_4_;
    in_q1.a = (float)extraout_var_19._8_4_;
    in_q1.r = extraout_s4_08;
    fVar7 = extraout_s8_02;
    auVar8 = extraout_var_04;
  }
  if ((int)((int)fVar3 + 1U) < *(int *)((int)pvVar6 + 0xc)) {
    a.g = (float)auVar8._0_4_;
    a.b = (float)auVar8._4_4_;
    a.a = (float)auVar8._8_4_;
    a.r = fVar3;
    VectorSignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
    pvVar5 = __this->colors;
    pvVar6 = pvVar5;
    if (pvVar5 == (void *)0x0) {
      a.r = (float)func_0x00bbf674();
      in_q1.g = (float)extraout_var_20._0_4_;
      in_q1.b = (float)extraout_var_20._4_4_;
      in_q1.a = (float)extraout_var_20._8_4_;
      in_q1.r = extraout_s4_09;
      a.g = (float)extraout_var_05._0_4_;
      a.b = (float)extraout_var_05._4_4_;
      a.a = (float)extraout_var_05._8_4_;
      pvVar6 = __this->colors;
      fVar7 = extraout_s8_03;
      if (pvVar6 == (void *)0x0) {
        a.r = (float)func_0x00bbf674();
        in_q1.g = (float)extraout_var_21._0_4_;
        in_q1.b = (float)extraout_var_21._4_4_;
        in_q1.a = (float)extraout_var_21._8_4_;
        in_q1.r = extraout_s4_10;
        a.g = (float)extraout_var_06._0_4_;
        a.b = (float)extraout_var_06._4_4_;
        a.a = (float)extraout_var_06._8_4_;
        pvVar6 = (void *)0x0;
        fVar7 = extraout_s8_04;
      }
    }
    if ((uint)*(float *)((int)pvVar5 + 0xc) <= (uint)fVar3) {
      uVar4 = func_0x00bc04b4();
      a.r = (float)func_0x00bbf534(uVar4,0);
      in_q1.g = (float)extraout_var_22._0_4_;
      in_q1.b = (float)extraout_var_22._4_4_;
      in_q1.a = (float)extraout_var_22._8_4_;
      in_q1.r = extraout_s4_11;
      a.g = (float)extraout_var_07._0_4_;
      a.b = (float)extraout_var_07._4_4_;
      a.a = (float)extraout_var_07._8_4_;
      fVar7 = extraout_s8_05;
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= (int)fVar3 + 1U) {
      uVar4 = func_0x00bc04b4();
      a.r = (float)func_0x00bbf534(uVar4,0);
      in_q1.g = (float)extraout_var_23._0_4_;
      in_q1.b = (float)extraout_var_23._4_4_;
      in_q1.a = (float)extraout_var_23._8_4_;
      in_q1.r = extraout_s4_12;
      a.g = (float)extraout_var_08._0_4_;
      a.b = (float)extraout_var_08._4_4_;
      a.a = (float)extraout_var_08._8_4_;
      fVar7 = extraout_s8_06;
    }
    UnityEngine.Color::Lerp(apvStack_48,a,in_q1,fVar7,(void *)0x0);
    pvVar6 = apvStack_48[0];
    goto LAB_0043e87c;
  }
  pvVar5 = __this->colors;
  pvVar6 = pvVar5;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
    pvVar6 = __this->colors;
  }
  if ((int)fVar3 < *(int *)((int)pvVar5 + 0xc)) {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((uint)*(float *)((int)pvVar6 + 0xc) <= (uint)fVar3) {
LAB_0043e860:
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
  }
  else {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
      func_0x00bbf674();
    }
    fVar3 = (float)(*(int *)((int)pvVar6 + 0xc) - 1);
    if (*(int *)((int)pvVar6 + 0xc) == 0) goto LAB_0043e860;
  }
  pvVar6 = *(void **)((int)pvVar6 + (int)fVar3 * 0x10 + 0x10);
LAB_0043e87c:
  pUVar2 = __this->sprite;
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  value = UIWidget::get_color((UIWidget *)apvStack_48,pUVar2);
  pUVar2 = __this->sprite;
  if (pUVar2 == (UISprite *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_09._0_4_;
    value.b = (float)extraout_var_09._4_4_;
    value.a = (float)extraout_var_09._8_4_;
  }
  UIWidget::set_color((UIWidget *)pUVar2,value,pvVar6);
  return;
}
