// TweenColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenColor__set_color (TweenColor_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x19b1c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::set_color(TweenColor *__this,UnityEngine_Color value,void *method)

{
  UnityEngine_Color value_00;
  UnityEngine_Color value_01;
  UnityEngine_Color value_02;
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  float in_r2;
  float in_r3;
  UIWidget *pUVar4;
  UnityEngine_Object *x;
  UnityEngine_Material *__this_00;
  UnityEngine_Light *pUVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar6;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 uVar7;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar8;
  
  if (cRam00e72340 == '\0') {
    func_0x00b9583c(value.r,0x2a91);
    cRam00e72340 = '\x01';
  }
  pUVar4 = __this->mWidget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar4 = __this->mWidget;
    uVar3 = extraout_s0;
    uVar6 = extraout_s1;
    uVar7 = extraout_s2;
    fVar8 = extraout_s3;
    if (pUVar4 == (UIWidget *)0x0) {
      func_0x00bbf674();
      uVar3 = extraout_s0_00;
      uVar6 = extraout_s1_00;
      uVar7 = extraout_s2_00;
      fVar8 = extraout_s3_00;
    }
    value_00.g = (float)uVar6;
    value_00.r = (float)uVar3;
    value_00.b = (float)uVar7;
    value_00.a = fVar8;
    UIWidget::set_color(pUVar4,value_00,method);
  }
  x = (UnityEngine_Object *)__this->mMat;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = __this->mMat;
    uVar3 = extraout_s0_01;
    uVar6 = extraout_s1_01;
    uVar7 = extraout_s2_01;
    fVar8 = extraout_s3_01;
    if (__this_00 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
      uVar3 = extraout_s0_02;
      uVar6 = extraout_s1_02;
      uVar7 = extraout_s2_02;
      fVar8 = extraout_s3_02;
    }
    value_01.g = (float)uVar6;
    value_01.r = (float)uVar3;
    value_01.b = (float)uVar7;
    value_01.a = fVar8;
    UnityEngine.Material::set_color(__this_00,value_01,method);
  }
  pUVar5 = __this->mLight;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = __this->mLight;
    uVar3 = extraout_s0_03;
    uVar6 = extraout_s1_03;
    uVar7 = extraout_s2_03;
    fVar8 = extraout_s3_03;
    if (pUVar5 == (UnityEngine_Light *)0x0) {
      func_0x00bbf674();
      uVar3 = extraout_s0_04;
      uVar6 = extraout_s1_04;
      uVar7 = extraout_s2_04;
      fVar8 = extraout_s3_04;
    }
    value_02.g = (float)uVar6;
    value_02.r = (float)uVar3;
    value_02.b = (float)uVar7;
    value_02.a = fVar8;
    UnityEngine.Light::set_color(pUVar5,value_02,method);
    pUVar5 = __this->mLight;
    if (pUVar5 == (UnityEngine_Light *)0x0) {
      func_0x00bbf674();
    }
    if (pcRam00e74c7c == (code *)0x0) {
      pcVar2 = (code *)func_0x00bebd04(&UNK_00c4556c);
      if (pcVar2 == (code *)0x0) {
        uVar3 = func_0x00bc07f0(&UNK_00c4556c);
        func_0x00bbf534(uVar3,0);
      }
      pcRam00e74c7c = pcVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e74c7c)(pUVar5,0.01 < in_r3 + (float)method + in_r2);
    return;
  }
  return;
}
