// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o NGUIMath__ConvertToTexCoords (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, const MethodInfo* method);
// RVA 0x2e2634

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::ConvertToTexCoords(void *__this,UnityEngine_Rect rect,int width,int height,void *method)

{
  UnityEngine_Rect UVar1;
  undefined8 uVar2;
  float fVar3;
  uint in_fpscr;
  undefined8 extraout_d1;
  undefined1 auVar4 [12];
  float fVar5;
  float fVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int iStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  void *pvStack_3c;
  
  auVar4 = rect._4_12_;
  fVar6 = (float)VectorSignedToFloat(in_stack_00000008,(byte)(in_fpscr >> 0x16) & 3);
  uStack_48 = in_stack_00000000;
  uStack_44 = in_stack_00000004;
  fVar3 = 0.0;
  iStack_50 = height;
  pvStack_4c = method;
  if (in_stack_00000008 != 0) {
    fVar5 = (float)VectorSignedToFloat(in_stack_0000000c,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = 0.0;
    if (in_stack_0000000c != 0) {
      iStack_40 = height;
      pvStack_3c = method;
      fVar3 = (float)func_0x00ae9204(in_stack_0000000c,rect.m_YMin,&iStack_40,0);
      func_0x00ae9308(&iStack_50,fVar3 / fVar6,0);
      fVar3 = (float)func_0x00ae924c(&iStack_40,0);
      func_0x00ae93a4(&iStack_50,fVar3 / fVar6,0);
      fVar3 = (float)func_0x00ae9260(&iStack_40,0);
      func_0x00ae9350(&iStack_50,1.0 - fVar3 / fVar5,0);
      fVar3 = (float)func_0x00ae920c(&iStack_40,0);
      uVar2 = func_0x00ae93e0(&iStack_50,1.0 - fVar3 / fVar5,0);
      fVar3 = (float)uVar2;
      auVar4._4_8_ = extraout_d1;
      auVar4._0_4_ = (int)((ulonglong)uVar2 >> 0x20);
    }
  }
  *(int *)__this = iStack_50;
  *(void **)((int)__this + 4) = pvStack_4c;
  *(undefined4 *)((int)__this + 8) = uStack_48;
  *(undefined4 *)((int)__this + 0xc) = uStack_44;
  UVar1.m_YMin = (float)auVar4._0_4_;
  UVar1.m_Width = (float)auVar4._4_4_;
  UVar1.m_Height = (float)auVar4._8_4_;
  UVar1.m_XMin = fVar3;
  return UVar1;
}
