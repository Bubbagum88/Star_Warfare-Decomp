// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o NGUIMath__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x2e29dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect NGUIMath::MakePixelPerfect(void *__this,UnityEngine_Rect rect,void *method)

{
  UnityEngine_Rect UVar1;
  undefined8 uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 in_r2;
  undefined4 in_r3;
  uint in_fpscr;
  float extraout_s0;
  float f;
  undefined4 uVar5;
  float f_00;
  float f_01;
  float f_02;
  undefined8 extraout_d1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = rect._0_8_;
  uStack_20 = in_stack_00000000;
  uStack_1c = in_stack_00000004;
  uStack_28 = in_r2;
  uStack_24 = in_r3;
  if (cRam00e7294e == '\0') {
    uVar2 = func_0x00b9583c(0x1d1c);
    cRam00e7294e = '\x01';
  }
  pvVar3 = (void *)func_0x00ae9204((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),&uStack_28,0);
  f = extraout_s0;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    f = (float)func_0x00ba83b8();
  }
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvVar3);
  uVar5 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae9308(&uStack_28,uVar5,0);
  pvVar3 = (void *)func_0x00ae920c(&uStack_28,0);
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,f_00,pvVar3);
  uVar5 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae9350(&uStack_28,uVar5,0);
  pvVar3 = (void *)func_0x00ae924c(&uStack_28,0);
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,f_01,pvVar3);
  uVar5 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae93a4(&uStack_28,uVar5,0);
  pvVar3 = (void *)func_0x00ae9260(&uStack_28,0);
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,f_02,pvVar3);
  uVar5 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = func_0x00ae93e0(&uStack_28,uVar5,0);
  UVar1.m_Width = (float)(int)extraout_d1;
  UVar1.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  UVar1.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)__this = uStack_28;
  *(undefined4 *)((int)__this + 4) = uStack_24;
  *(undefined4 *)((int)__this + 8) = uStack_20;
  *(undefined4 *)((int)__this + 0xc) = uStack_1c;
  UVar1.m_XMin = (float)uVar2;
  return UVar1;
}
