// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UISpriteSet__UnionRect (UISpriteSet_o* __this, UnityEngine_Rect_o rct1, UnityEngine_Rect_o rct2, const MethodInfo* method);
// RVA 0x519ab8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UISpriteSet::UnionRect(UISpriteSet *__this,UnityEngine_Rect rct1,UnityEngine_Rect rct2,void *method)

{
  UnityEngine_Rect UVar1;
  void *pvVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_s0;
  undefined8 uVar7;
  float b;
  float b_00;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  float extraout_s3;
  void *pvStack_68;
  void *pvStack_64;
  System_Collections_ArrayList *pSStack_60;
  void *pvStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  
  if (cRam00e73180 == '\0') {
    func_0x00b9583c(rct1.m_XMin,0x2ed0);
    cRam00e73180 = '\x01';
  }
  pvStack_5c = (void *)0x0;
  pSStack_60 = (System_Collections_ArrayList *)0x0;
  pvStack_64 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvVar2 = (void *)func_0x00ae9118(auStack_48,0);
  uVar7 = func_0x00ae9118(auStack_58,0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    uVar7 = func_0x00ba83b8();
  }
  UnityEngine.Mathf::Min((void *)0x0,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),pvVar2);
  func_0x00ae9128(&pvStack_68,extraout_r0,0);
  pvVar2 = (void *)func_0x00ae9138(auStack_48,0);
  uVar7 = func_0x00ae9138(auStack_58,0);
  UnityEngine.Mathf::Min((void *)0x0,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),pvVar2);
  func_0x00ae9148(&pvStack_68,extraout_r0_00,0);
  fVar3 = (float)func_0x00ae9118(auStack_48,0);
  fVar4 = (float)func_0x00ae9298(auStack_48,0);
  fVar5 = (float)func_0x00ae9118(auStack_58,0);
  fVar6 = (float)func_0x00ae9298(auStack_58,0);
  UnityEngine.Mathf::Max((void *)0x0,fVar5 + fVar6,b,(void *)(fVar3 + fVar4));
  fVar3 = (float)func_0x00ae9118(&pvStack_68,0);
  func_0x00ae92a8(&pvStack_68,extraout_r0_01 - fVar3,0);
  fVar3 = (float)func_0x00ae9138(auStack_48,0);
  fVar4 = (float)func_0x00ae92b8(auStack_48,0);
  fVar5 = (float)func_0x00ae9138(auStack_58,0);
  fVar6 = (float)func_0x00ae92b8(auStack_58,0);
  UnityEngine.Mathf::Max((void *)0x0,fVar5 + fVar6,b_00,(void *)(fVar3 + fVar4));
  fVar3 = (float)func_0x00ae9138(&pvStack_68,0);
  func_0x00ae92c8(&pvStack_68,extraout_r0_02 - fVar3,0);
  __this->klass = pvStack_68;
  __this->monitor = pvStack_64;
  __this->m_Sprite = pSStack_60;
  __this[1].klass = pvStack_5c;
  UVar1.m_YMin = (float)extraout_s1;
  UVar1.m_XMin = (float)extraout_s0;
  UVar1.m_Width = (float)extraout_s2;
  UVar1.m_Height = extraout_s3;
  return UVar1;
}
