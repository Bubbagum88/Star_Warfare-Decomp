// PanWithMouse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PanWithMouse__Update (PanWithMouse_o* __this, const MethodInfo* method);
// RVA 0x2f18e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PanWithMouse::Update(PanWithMouse *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  float extraout_r0;
  int iVar1;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Transform *__this_00;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  undefined8 uVar9;
  undefined4 extraout_s3;
  undefined1 auVar5 [16];
  undefined1 auVar10 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var_04 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined8 extraout_d3;
  undefined1 auVar11 [12];
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  float fVar12;
  undefined4 uVar13;
  void *apvStack_80 [4];
  float fStack_70;
  float fStack_6c;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (cRam00e7299f == '\0') {
    func_0x00b9583c(0x1e43);
    cRam00e7299f = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auVar5._0_12_ = UnityEngine.Input::get_mousePosition(&fStack_70,(void *)0x0);
  auVar5._12_4_ = extraout_s3;
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  auVar10 = auVar5._4_12_;
  fVar12 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar6._4_12_ = auVar10;
  auVar6._0_4_ = iVar1;
  auVar10._0_8_ = auVar6._0_8_;
  auVar10._8_4_ = 0x3f000000;
  uVar9 = auVar10._4_8_;
  fVar2 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = __this->range;
  if (__this->range < 0.1) {
    __this->range = 0.1;
    fVar3 = 0.1;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar9 = extraout_var._0_8_;
  }
  fVar3 = ((fStack_70 - fVar12 * 0.5) / (fVar12 * 0.5)) / fVar3;
  UnityEngine.Mathf::Clamp
            ((void *)0x0,fVar3,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),(void *)fVar3);
  uVar13 = 0;
  fVar3 = ((fStack_6c - fVar2 * 0.5) / (fVar2 * 0.5)) / __this->range;
  UnityEngine.Mathf::Clamp((void *)0x0,fVar3,extraout_var_00._0_4_,__this->range,(void *)fVar3);
  uStack_54 = 0;
  uStack_58 = 0;
  func_0x00ae916c(&uStack_58,extraout_r0_00,extraout_r0_01,0,uVar13);
  auVar11._4_8_ = extraout_d3;
  auVar11._0_4_ = extraout_s5;
  fVar3 = extraout_s4;
  auVar10 = extraout_var_01;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
    auVar11._4_8_ = extraout_d3_00;
    auVar11._0_4_ = extraout_s5_00;
    fVar3 = extraout_s4_00;
    auVar10 = extraout_var_02;
  }
  auVar7._0_4_ = extraout_r0 * 5.0;
  auVar7._4_12_ = auVar10;
  UVar4 = UnityEngine.Vector2::Lerp(&fStack_60,auVar7._0_8_,auVar10._4_8_,fVar3,(void *)0x0);
  fVar3 = UVar4.y;
  (__this->mRot).x = fStack_60;
  (__this->mRot).y = fStack_5c;
  fVar2 = (__this->degrees).y;
  fVar12 = (__this->degrees).x;
  __this_00 = __this->mTrans;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar3 = extraout_var_03._0_4_;
    auVar11._4_8_ = extraout_d3_01;
    auVar11._0_4_ = extraout_s5_01;
  }
  UVar8 = UnityEngine.Quaternion::Euler
                    (&fStack_70,fStack_5c * fVar2,fVar3,fStack_60 * fVar12,(void *)0x0);
  rhs.y = (float)auVar11._0_4_;
  rhs.z = (float)auVar11._4_4_;
  rhs.w = (float)auVar11._8_4_;
  rhs.x = extraout_s4_01;
  UVar8 = UnityEngine.Quaternion::op_Multiply(apvStack_80,UVar8,rhs,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    UVar8.x = (float)func_0x00bbf674();
    UVar8.y = (float)extraout_var_04._0_4_;
    UVar8.z = (float)extraout_var_04._4_4_;
    UVar8.w = (float)extraout_var_04._8_4_;
  }
  UnityEngine.Transform::set_localRotation(__this_00,UVar8,apvStack_80[0]);
  return;
}
