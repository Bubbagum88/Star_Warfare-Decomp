// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o NGUIMath__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, const MethodInfo* method);
// RVA 0x2e2b4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::MakePixelPerfect(void *__this,UnityEngine_Rect rect,int width,int height,void *method)

{
  void *pvVar1;
  int iVar2;
  uint in_fpscr;
  float extraout_s0;
  float f;
  undefined4 uVar3;
  float f_00;
  float f_01;
  float f_02;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar4;
  void *in_stack_00000000;
  int in_stack_00000004;
  int iStack_34;
  void *pvStack_30;
  int iStack_28;
  
  iStack_28 = in_stack_00000004;
  iStack_34 = height;
  pvStack_30 = method;
  if (cRam00e7294f == '\0') {
    rect.m_XMin = (float)func_0x00b9583c(0x1d1d);
    rect.m_YMin = (float)extraout_var._0_4_;
    rect.m_Width = (float)extraout_var._4_4_;
    rect.m_Height = (float)extraout_var._8_4_;
    width = 1;
    cRam00e7294f = '\x01';
  }
  ConvertToPixels(&iStack_34,rect,width,height,SUB41(method,0),in_stack_00000000);
  pvVar1 = (void *)func_0x00ae9204(&iStack_34,0);
  f = extraout_s0;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    f = (float)func_0x00ba83b8();
  }
  iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvVar1);
  uVar3 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae9308(&iStack_34,uVar3,0);
  pvVar1 = (void *)func_0x00ae920c(&iStack_34,0);
  iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,f_00,pvVar1);
  uVar3 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae9350(&iStack_34,uVar3,0);
  pvVar1 = (void *)func_0x00ae924c(&iStack_34,0);
  iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,f_01,pvVar1);
  uVar3 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae93a4(&iStack_34,uVar3,0);
  pvVar1 = (void *)func_0x00ae9260(&iStack_34,0);
  iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,f_02,pvVar1);
  uVar3 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  UVar4.m_XMin = (float)func_0x00ae93e0(&iStack_34,uVar3,0);
  UVar4.m_YMin = (float)extraout_var_00._0_4_;
  UVar4.m_Width = (float)extraout_var_00._4_4_;
  UVar4.m_Height = (float)extraout_var_00._8_4_;
  UVar4 = ConvertToTexCoords(__this,UVar4,iStack_28,iStack_34,pvStack_30);
  return UVar4;
}
