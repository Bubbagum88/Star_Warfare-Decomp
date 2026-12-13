// UISliderColors - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderColors__Start (UISliderColors_o* __this, const MethodInfo* method);
// RVA 0x383c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderColors::Start(UISliderColors *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  UISlider *pUVar4;
  undefined4 extraout_r0;
  int iVar5;
  uint uVar6;
  uint uVar7;
  UISprite *__this_00;
  undefined4 uVar8;
  void *pvVar9;
  void *method_00;
  undefined4 *__this_01;
  uint uVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color a;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar11 [16];
  UnityEngine_Color value;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  UnityEngine_Color in_q1;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  float extraout_s8;
  float extraout_s8_00;
  float extraout_s8_01;
  float extraout_s8_02;
  float t;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 auStack_3c [4];
  
  if (cRam0141bf88 == '\x01') {
    pvVar9 = *(void **)PTR_DAT_0127c6a0;
  }
  else {
    pvVar9 = (void *)func_0x00e8e864(0x80000090);
    in_q1.g = (float)extraout_var_05._0_4_;
    in_q1.b = (float)extraout_var_05._4_4_;
    in_q1.a = (float)extraout_var_05._8_4_;
    in_q1.r = extraout_s4;
    *(void **)PTR_DAT_0127c6a0 = pvVar9;
    cRam0141bf88 = '\x01';
  }
  pUVar4 = (UISlider *)
           UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)__this,pvVar9);
  __this->mSlider = pUVar4;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->sprite,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    return;
  }
  if (__this->colors != (void *)0x0) {
    if (*(int *)((int)__this->colors + 0xc) == 0) {
      return;
    }
    if (__this->mSlider != (UISlider *)0x0) {
      a.r = UISlider::get_sliderValue(__this->mSlider,method_00);
      a.g = (float)extraout_var._0_4_;
      a.b = (float)extraout_var._4_4_;
      a.a = (float)extraout_var._8_4_;
      if (__this->colors != (void *)0x0) {
        iVar5 = *(int *)((int)__this->colors + 0xc) + -1;
        uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar13 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar13,2,0x20);
        uVar6 = UnityEngine.Mathf::FloorToInt((void *)0x0,a.r,(void *)uVar13);
        pvVar9 = __this->colors;
        if (pvVar9 != (void *)0x0) {
          t = extraout_s8;
          if (*(int *)((int)pvVar9 + 0xc) == 0) {
            func_0x00e89b48();
            a.r = (float)func_0x00e89944();
            in_q1.g = (float)extraout_var_06._0_4_;
            in_q1.b = (float)extraout_var_06._4_4_;
            in_q1.a = (float)extraout_var_06._8_4_;
            in_q1.r = extraout_s4_00;
            a.g = (float)extraout_var_00._0_4_;
            a.b = (float)extraout_var_00._4_4_;
            a.a = (float)extraout_var_00._8_4_;
            t = extraout_s8_00;
          }
          if ((int)uVar6 < 0) {
            __this_01 = (undefined4 *)((int)pvVar9 + 0x10);
          }
          else {
            pvVar9 = __this->colors;
            if (pvVar9 == (void *)0x0) goto LAB_0003c584;
            uVar7 = *(uint *)((int)pvVar9 + 0xc);
            uVar10 = uVar6 + 1;
            if ((int)uVar10 < (int)uVar7) {
              uVar12 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
              if (uVar7 <= uVar6) {
                func_0x00e89b48();
                a.r = (float)func_0x00e89944();
                in_q1.g = (float)extraout_var_07._0_4_;
                in_q1.b = (float)extraout_var_07._4_4_;
                in_q1.a = (float)extraout_var_07._8_4_;
                in_q1.r = extraout_s4_01;
                a.g = (float)extraout_var_01._0_4_;
                a.b = (float)extraout_var_01._4_4_;
                a.a = (float)extraout_var_01._8_4_;
                pvVar9 = __this->colors;
                t = extraout_s8_01;
              }
              if (pvVar9 == (void *)0x0) goto LAB_0003c584;
              FloatVectorSub(uVar13,uVar12,2,0x20);
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
                func_0x00e89b48();
                a.r = (float)func_0x00e89944();
                in_q1.g = (float)extraout_var_08._0_4_;
                in_q1.b = (float)extraout_var_08._4_4_;
                in_q1.a = (float)extraout_var_08._8_4_;
                in_q1.r = extraout_s4_02;
                a.g = (float)extraout_var_02._0_4_;
                a.b = (float)extraout_var_02._4_4_;
                a.a = (float)extraout_var_02._8_4_;
                t = extraout_s8_02;
              }
              __this_01 = auStack_3c;
              a = UnityEngine.Color::Lerp(__this_01,a,in_q1,t,(void *)0x0);
            }
            else if ((int)uVar6 < (int)uVar7) {
              if (uVar7 <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar1._12_4_ = 0;
                auVar1._0_12_ = extraout_var_03;
                a = (UnityEngine_Color)(auVar1 << 0x20);
              }
              __this_01 = (undefined4 *)((int)pvVar9 + uVar10 * 0x10);
            }
            else {
              if (uVar7 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar2._12_4_ = 0;
                auVar2._0_12_ = extraout_var_04;
                a = (UnityEngine_Color)(auVar2 << 0x20);
                uVar7 = *(uint *)((int)pvVar9 + 0xc);
              }
              __this_01 = (undefined4 *)((int)pvVar9 + uVar7 * 0x10);
            }
          }
          __this_00 = __this->sprite;
          if (__this_00 != (UISprite *)0x0) {
            auVar11._4_12_ = a._4_12_;
            auVar11._0_4_ = (__this_00->mColor).a;
            value._0_8_ = auVar11._0_8_;
            value._8_8_ = a._8_8_;
            UIWidget::set_color((UIWidget *)__this_00,value,(void *)*__this_01);
            return;
          }
        }
      }
    }
  }
LAB_0003c584:
  uVar8 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar8);
  return;
}
