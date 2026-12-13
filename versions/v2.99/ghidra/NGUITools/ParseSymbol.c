// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NGUITools__ParseSymbol (Il2CppObject* __this, System_String_o* text, int32_t index, System_Collections_Generic_List_Color__o* colors, bool premultiply, const MethodInfo* method);
// RVA 0x2e6624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::ParseSymbol
              (void *__this,System_String *text,int index,void *colors,bool premultiply,void *method
              )

{
  void *pvVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  void *__this_00;
  System_String *pSVar5;
  System_String *pSVar6;
  System_String *extraout_r1;
  void *method_00;
  void *method_01;
  UnityEngine_Color UVar7;
  undefined1 extraout_var [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  UnityEngine_Color in_q1;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  float extraout_s8;
  float extraout_s8_00;
  float t;
  undefined3 in_stack_00000001;
  void *apvStack_40 [3];
  void *pvStack_34;
  
  if (cRam00e72966 == '\0') {
    func_0x00b9583c(0x1d45);
    in_q1.g = (float)extraout_var_00._0_4_;
    in_q1.b = (float)extraout_var_00._4_4_;
    in_q1.a = (float)extraout_var_00._8_4_;
    in_q1.r = extraout_s4;
    cRam00e72966 = '\x01';
  }
  if (text == (System_String *)0x0) {
    func_0x00bbf674();
    in_q1.g = (float)extraout_var_01._0_4_;
    in_q1.b = (float)extraout_var_01._4_4_;
    in_q1.a = (float)extraout_var_01._8_4_;
    in_q1.r = extraout_s4_00;
  }
  iVar4 = System.String::get_Length(text,(void *)0x0);
  if (iVar4 <= index + 2) {
    return 0;
  }
  if (text == (System_String *)0x0) {
    func_0x00bbf674();
    in_q1.g = (float)extraout_var_02._0_4_;
    in_q1.b = (float)extraout_var_02._4_4_;
    in_q1.a = (float)extraout_var_02._8_4_;
    in_q1.r = extraout_s4_01;
  }
  method_01 = (void *)(index + 1);
  uVar3 = System.String::get_Chars(text,(int)method_01,(void *)0x0);
  if (uVar3 == 0x2d) {
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = System.String::get_Chars(text,index + 2,(void *)0x0);
    if (uVar3 != 0x5d) {
      return 0;
    }
    if (colors == (void *)0x0) {
      return 3;
    }
    iVar4 = System.Collections.Generic.List<Color>::get_Count(colors,_DAT_00e69108);
    if (iVar4 < 2) {
      return 3;
    }
    iVar4 = System.Collections.Generic.List<Color>::get_Count(colors,_DAT_00e69108);
    System.Collections.Generic.List<Color>::RemoveAt(colors,iVar4 + -1,_DAT_00e6910c);
    return 3;
  }
  if (iVar4 <= index + 7) {
    return 0;
  }
  if (text == (System_String *)0x0) {
    func_0x00bbf674();
    in_q1.g = (float)extraout_var_03._0_4_;
    in_q1.b = (float)extraout_var_03._4_4_;
    in_q1.a = (float)extraout_var_03._8_4_;
    in_q1.r = extraout_s4_02;
  }
  uVar3 = System.String::get_Chars(text,index + 7,(void *)0x0);
  if (uVar3 != 0x5d) {
    return 0;
  }
  if (colors == (void *)0x0) {
    return 8;
  }
  pSVar6 = (System_String *)(uint)*(byte *)(_DAT_00e64fd4 + 0xb2);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
     (pSVar6 = *(System_String **)(_DAT_00e64fd4 + 0x60), pSVar6 == (System_String *)0x0)) {
    func_0x00ba83b8();
    in_q1.g = (float)extraout_var_04._0_4_;
    in_q1.b = (float)extraout_var_04._4_4_;
    in_q1.a = (float)extraout_var_04._8_4_;
    in_q1.r = extraout_s4_03;
    pSVar6 = extraout_r1;
  }
  UVar7 = ParseColor(apvStack_40,pSVar6,(int)text,method_01);
  pvVar1 = apvStack_40[0];
  __this_00 = (void *)NGUIMath::ColorToInt(pvStack_34,UVar7,apvStack_40[0]);
  pSVar6 = NGUIMath::DecimalToHex(__this_00,(uint)__this_00 >> 8,method_00);
  if (text == (System_String *)0x0) {
    func_0x00bbf674();
    in_q1.g = (float)extraout_var_05._0_4_;
    in_q1.b = (float)extraout_var_05._4_4_;
    in_q1.a = (float)extraout_var_05._8_4_;
    in_q1.r = extraout_s4_04;
  }
  pSVar5 = System.String::Substring(text,(int)method_01,6,(void *)0x0);
  if (pSVar5 == (System_String *)0x0) {
    func_0x00bbf674();
    in_q1.g = (float)extraout_var_06._0_4_;
    in_q1.b = (float)extraout_var_06._4_4_;
    in_q1.a = (float)extraout_var_06._8_4_;
    in_q1.r = extraout_s4_05;
  }
  pSVar5 = System.String::ToUpper(pSVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
    in_q1.g = (float)extraout_var_07._0_4_;
    in_q1.b = (float)extraout_var_07._4_4_;
    in_q1.a = (float)extraout_var_07._8_4_;
    in_q1.r = extraout_s4_06;
  }
  bVar2 = System.String::op_Inequality((void *)0x0,pSVar6,pSVar5,(void *)0x0);
  if (bVar2) {
    return 0;
  }
  iVar4 = System.Collections.Generic.List<Color>::get_Count(colors,_DAT_00e69108);
  UVar7 = System.Collections.Generic.List<Color>::get_Item
                    (apvStack_40,(int)colors,(void *)(iVar4 + -1));
  if ((_premultiply == 1) && (UVar7.r = 1.0, (float)pvStack_34 != 1.0)) {
    t = extraout_s8;
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      UVar7.r = (float)func_0x00ba83b8();
      in_q1.g = (float)extraout_var_08._0_4_;
      in_q1.b = (float)extraout_var_08._4_4_;
      in_q1.a = (float)extraout_var_08._8_4_;
      in_q1.r = extraout_s4_07;
      UVar7.g = (float)extraout_var._0_4_;
      UVar7.b = (float)extraout_var._4_4_;
      UVar7.a = (float)extraout_var._8_4_;
      t = extraout_s8_00;
    }
    UVar7 = UnityEngine.Color::Lerp(apvStack_40,UVar7,in_q1,t,(void *)0x0);
  }
  else {
    apvStack_40[0] = pvVar1;
  }
  System.Collections.Generic.List<Color>::Add(colors,UVar7,apvStack_40[0]);
  return 8;
}
