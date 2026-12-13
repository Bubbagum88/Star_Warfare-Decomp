// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UISpriteSet__UnionRect (UISpriteSet_o* __this, UnityEngine_Rect_o rct1, UnityEngine_Rect_o rct2, const MethodInfo* method);
// RVA 0xfe810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UISpriteSet::UnionRect(UISpriteSet *__this,UnityEngine_Rect rct1,UnityEngine_Rect rct2,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  undefined8 uVar2;
  int iVar3;
  void *method_00;
  void *method_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  float extraout_s0;
  float extraout_s0_00;
  float fVar4;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float fVar5;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  float b;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float b_00;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  float fVar6;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float fVar7;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float value;
  float value_00;
  float value_01;
  float value_02;
  void *pvStack_64;
  void *pvStack_60;
  System_Collections_ArrayList *pSStack_5c;
  void *pvStack_58;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [16];
  
  fVar4 = rct1.m_XMin;
  fVar5 = rct1.m_YMin;
  fVar6 = rct1.m_Width;
  fVar7 = rct1.m_Height;
  if (cRam0141cecc == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cc74;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar3;
    cRam0141cecc = '\x01';
    fVar4 = extraout_s0;
    fVar5 = extraout_s1;
    fVar6 = extraout_s2;
    fVar7 = extraout_s3;
  }
  pvStack_60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pSStack_5c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_64 = (void *)0x0;
  if ((*(byte *)(iVar3 + 0xac) & 1) == 0) {
    pvStack_64 = (void *)0x0;
  }
  else {
    _memset(&pvStack_64,0,*(int *)(iVar3 + 0x78) + -8);
    fVar4 = extraout_s0_00;
    fVar5 = extraout_s1_00;
    fVar6 = extraout_s2_00;
    fVar7 = extraout_s3_00;
  }
  __this_00.m_YMin = fVar5;
  __this_00.m_XMin = fVar4;
  __this_00.m_Width = fVar6;
  __this_00.m_Height = fVar7;
  fVar4 = UnityEngine.Rect::get_x(__this_00,auStack_44);
  __this_01.m_YMin = (float)extraout_s1_01;
  __this_01.m_XMin = fVar4;
  __this_01.m_Width = (float)extraout_s2_01;
  __this_01.m_Height = extraout_s3_01;
  fVar4 = UnityEngine.Rect::get_x(__this_01,auStack_54);
  fVar4 = UnityEngine.Mathf::Min((void *)0x0,fVar4,b,method_00);
  __this_02.m_YMin = (float)extraout_s1_02;
  __this_02.m_XMin = fVar4;
  __this_02.m_Width = (float)extraout_s2_02;
  __this_02.m_Height = extraout_s3_02;
  UnityEngine.Rect::set_x(__this_02,value,&pvStack_64);
  __this_03.m_YMin = (float)extraout_s1_03;
  __this_03.m_XMin = (float)extraout_s0_01;
  __this_03.m_Width = (float)extraout_s2_03;
  __this_03.m_Height = extraout_s3_03;
  fVar4 = UnityEngine.Rect::get_y(__this_03,auStack_44);
  __this_04.m_YMin = (float)extraout_s1_04;
  __this_04.m_XMin = fVar4;
  __this_04.m_Width = (float)extraout_s2_04;
  __this_04.m_Height = extraout_s3_04;
  fVar4 = UnityEngine.Rect::get_y(__this_04,auStack_54);
  fVar4 = UnityEngine.Mathf::Min((void *)0x0,fVar4,b_00,method_01);
  __this_05.m_YMin = (float)extraout_s1_05;
  __this_05.m_XMin = fVar4;
  __this_05.m_Width = (float)extraout_s2_05;
  __this_05.m_Height = extraout_s3_05;
  UnityEngine.Rect::set_y(__this_05,value_00,&pvStack_64);
  __this_06.m_YMin = (float)extraout_s1_06;
  __this_06.m_XMin = (float)extraout_s0_02;
  __this_06.m_Width = (float)extraout_s2_06;
  __this_06.m_Height = extraout_s3_06;
  fVar4 = UnityEngine.Rect::get_x(__this_06,auStack_44);
  __this_07.m_YMin = (float)extraout_s1_07;
  __this_07.m_XMin = fVar4;
  __this_07.m_Width = (float)extraout_s2_07;
  __this_07.m_Height = extraout_s3_07;
  fVar4 = UnityEngine.Rect::get_width(__this_07,auStack_44);
  __this_08.m_YMin = (float)extraout_s1_08;
  __this_08.m_XMin = fVar4;
  __this_08.m_Width = (float)extraout_s2_08;
  __this_08.m_Height = extraout_s3_08;
  fVar4 = UnityEngine.Rect::get_x(__this_08,auStack_54);
  __this_09.m_YMin = (float)extraout_s1_09;
  __this_09.m_XMin = fVar4;
  __this_09.m_Width = (float)extraout_s2_09;
  __this_09.m_Height = extraout_s3_09;
  UnityEngine.Rect::get_width(__this_09,auStack_54);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2
                        );
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2);
  fVar4 = UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar2,(float)((ulonglong)uVar2 >> 0x20),(void *)(float)uVar2
                    );
  __this_10.m_YMin = (float)extraout_s1_10;
  __this_10.m_XMin = fVar4;
  __this_10.m_Width = (float)extraout_s2_10;
  __this_10.m_Height = extraout_s3_10;
  UnityEngine.Rect::get_x(__this_10,&pvStack_64);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                         CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  __this_11.m_Width = (float)extraout_s2_11;
  __this_11.m_XMin = (float)(int)uVar2;
  __this_11.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  __this_11.m_Height = extraout_s3_11;
  UnityEngine.Rect::set_width(__this_11,value_01,&pvStack_64);
  __this_12.m_YMin = (float)extraout_s1_11;
  __this_12.m_XMin = (float)extraout_s0_03;
  __this_12.m_Width = (float)extraout_s2_12;
  __this_12.m_Height = extraout_s3_12;
  fVar4 = UnityEngine.Rect::get_y(__this_12,auStack_44);
  __this_13.m_YMin = (float)extraout_s1_12;
  __this_13.m_XMin = fVar4;
  __this_13.m_Width = (float)extraout_s2_13;
  __this_13.m_Height = extraout_s3_13;
  fVar4 = UnityEngine.Rect::get_height(__this_13,auStack_44);
  __this_14.m_YMin = (float)extraout_s1_13;
  __this_14.m_XMin = fVar4;
  __this_14.m_Width = (float)extraout_s2_14;
  __this_14.m_Height = extraout_s3_14;
  fVar4 = UnityEngine.Rect::get_y(__this_14,auStack_54);
  __this_15.m_YMin = (float)extraout_s1_14;
  __this_15.m_XMin = fVar4;
  __this_15.m_Width = (float)extraout_s2_15;
  __this_15.m_Height = extraout_s3_15;
  UnityEngine.Rect::get_height(__this_15,auStack_54);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                         CONCAT44(extraout_r0_06,extraout_r0_06),2);
  FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),CONCAT44(extraout_r0_08,extraout_r0_08),2);
  fVar4 = UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar2,(float)((ulonglong)uVar2 >> 0x20),(void *)(float)uVar2
                    );
  __this_16.m_YMin = (float)extraout_s1_15;
  __this_16.m_XMin = fVar4;
  __this_16.m_Width = (float)extraout_s2_16;
  __this_16.m_Height = extraout_s3_16;
  UnityEngine.Rect::get_y(__this_16,&pvStack_64);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                         CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
  __this_17.m_Width = (float)extraout_s2_17;
  __this_17.m_XMin = (float)(int)uVar2;
  __this_17.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  __this_17.m_Height = extraout_s3_17;
  UnityEngine.Rect::set_height(__this_17,value_02,&pvStack_64);
  __this->klass = pvStack_64;
  __this->monitor = pvStack_60;
  __this->m_Sprite = pSStack_5c;
  __this[1].klass = pvStack_58;
  UVar1.m_YMin = (float)extraout_s1_16;
  UVar1.m_XMin = (float)extraout_s0_04;
  UVar1.m_Width = (float)extraout_s2_18;
  UVar1.m_Height = extraout_s3_18;
  return UVar1;
}
