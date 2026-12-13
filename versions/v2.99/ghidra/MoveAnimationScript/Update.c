// MoveAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MoveAnimationScript__Update (MoveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x2a3284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveAnimationScript::Update(MoveAnimationScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *pUVar1;
  float extraout_r0_00;
  UISprite *__this_00;
  UnityEngine_Material *__this_01;
  System_String *name;
  void *method_00;
  UnityEngine_Vector3 UVar2;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar14 [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined4 extraout_s3;
  undefined1 extraout_var_02 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar11 [16];
  UnityEngine_Color UVar12;
  undefined1 extraout_var_04 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar15;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s6;
  float extraout_s6_00;
  float t;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3 b;
  void *apvStack_54 [4];
  UnityEngine_Transform UStack_44;
  
  if (cRam00e7280a == '\0') {
    func_0x00b9583c(0x1bf4);
    cRam00e7280a = '\x01';
  }
  fVar16 = __this->time;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar3._4_12_ = extraout_var;
  auVar3._0_4_ = extraout_r0;
  auVar4._12_4_ = extraout_var._8_4_;
  auVar4._0_8_ = auVar3._0_8_;
  auVar4._8_4_ = 0xc0000000;
  auVar5._4_12_ = auVar4._4_12_;
  auVar5._0_4_ = fVar16 + extraout_r0;
  auVar6._0_8_ = auVar5._0_8_;
  auVar6._8_4_ = auVar5._0_4_ + -2.0;
  auVar6._12_4_ = auVar4._12_4_;
  auVar7 = auVar6;
  if (2.0 < auVar5._0_4_) {
    auVar7._4_12_ = auVar6._4_12_;
    auVar7._0_4_ = auVar6._8_4_;
  }
  __this->time = auVar7._0_4_;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  auVar14 = auVar7._4_12_;
  fVar17 = __this->time;
  uVar15 = extraout_s4;
  fVar16 = extraout_s5;
  t = extraout_s6;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar15 = extraout_s4_00;
    fVar16 = extraout_s5_00;
    t = extraout_s6_00;
    auVar14 = extraout_var_00;
  }
  auVar8._0_4_ = fVar17 * 0.5;
  auVar8._4_12_ = auVar14;
  UVar2.x = auVar14._8_4_;
  UVar2.y = (float)uVar15;
  UVar2.z = fVar16;
  UVar2 = UnityEngine.Vector3::Lerp(apvStack_54,auVar8._0_12_,UVar2,t,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var_01;
    UVar2 = auVar9._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar1,UVar2,apvStack_54[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar2 = UnityEngine.Transform::get_position(&UStack_44,pUVar1);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,UStack_44.klass);
  auVar10._4_12_ = extraout_var_02;
  auVar10._0_4_ = extraout_r0_00;
  if (extraout_r0_00 < 2.0) {
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar2 = auVar10._0_12_;
    method_00 = (void *)(__this->startPosition).x;
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      auVar11._0_4_ = func_0x00bbf674();
      auVar11._4_12_ = extraout_var_03;
      UVar2 = auVar11._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar1,UVar2,method_00);
  }
  UVar12 = UnityEngine.Color::get_white(apvStack_54,(void *)0x0);
  auVar14 = UVar12._4_12_;
  fVar16 = __this->time;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    auVar14 = extraout_var_04;
  }
  auVar13._4_12_ = auVar14;
  auVar13._0_4_ = 0x3f800000;
  UVar12.a = auVar14._8_4_;
  UVar12._0_8_ = auVar13._0_8_;
  UVar12.b = (1.0 - ABS(1.0 - fVar16)) * 1.2;
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    UVar12.r = (float)func_0x00bbf674();
    UVar12.g = (float)extraout_var_05._0_4_;
    UVar12.b = (float)extraout_var_05._4_4_;
    UVar12.a = (float)extraout_var_05._8_4_;
  }
  __this_01 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)__this_00,(void *)0x0);
  name = __this->colorPropertyName;
  if (__this_01 == (UnityEngine_Material *)0x0) {
    UVar12.r = (float)func_0x00bbf674();
    UVar12.g = (float)extraout_var_06._0_4_;
    UVar12.b = (float)extraout_var_06._4_4_;
    UVar12.a = (float)extraout_var_06._8_4_;
  }
  UnityEngine.Material::SetColor(__this_01,name,UVar12,apvStack_54[0]);
  return;
}
