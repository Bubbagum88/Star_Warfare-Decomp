// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o NGUIMath__ConvertToPixels (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, bool round, const MethodInfo* method);
// RVA 0x2e2754

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::ConvertToPixels
          (void *__this,UnityEngine_Rect rect,int width,int height,bool round,void *method)

{
  UnityEngine_Rect UVar1;
  float fVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 uVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  float extraout_s3;
  float fVar5;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  int iStack_58;
  uint uStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  
  uStack_44 = (uint)round;
  pvStack_40 = method;
  uStack_3c = in_stack_00000004;
  iStack_48 = height;
  if (cRam00e7294d == '\0') {
    func_0x00b9583c(rect.m_XMin,0x1d19);
    cRam00e7294d = '\x01';
  }
  iStack_58 = iStack_48;
  uStack_54 = uStack_44;
  pvStack_50 = pvStack_40;
  uStack_4c = uStack_3c;
  fVar2 = (float)func_0x00ae9204(&iStack_48,0);
  if (in_stack_00000010 == 1) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar5 = (float)VectorSignedToFloat(in_stack_00000008,(byte)(in_fpscr >> 0x16) & 3);
    iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5 * fVar2,(void *)(fVar5 * fVar2));
    uVar4 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae9308(&iStack_58,uVar4,0);
    fVar2 = (float)func_0x00ae924c(&iStack_48,0);
    iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5 * fVar2,(void *)(fVar5 * fVar2));
    uVar4 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae93a4(&iStack_58,uVar4,0);
    fVar2 = (float)func_0x00ae9260(&iStack_48,0);
    fVar5 = (float)VectorSignedToFloat(in_stack_0000000c,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = fVar5 * (1.0 - fVar2);
    iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar2,(void *)fVar2);
    uVar4 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae9350(&iStack_58,uVar4,0);
    fVar2 = (float)func_0x00ae920c(&iStack_48,0);
    fVar5 = fVar5 * (1.0 - fVar2);
    iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5,(void *)fVar5);
    fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    fVar5 = (float)VectorSignedToFloat(in_stack_00000008,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae9308(&iStack_58,fVar5 * fVar2,0);
    fVar2 = (float)func_0x00ae924c(&iStack_48,0);
    func_0x00ae93a4(&iStack_58,fVar5 * fVar2,0);
    fVar2 = (float)func_0x00ae9260(&iStack_48,0);
    fVar5 = (float)VectorSignedToFloat(in_stack_0000000c,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae9350(&iStack_58,fVar5 * (1.0 - fVar2),0);
    fVar2 = (float)func_0x00ae920c(&iStack_48,0);
    fVar5 = fVar5 * (1.0 - fVar2);
  }
  func_0x00ae93e0(&iStack_58,fVar5,0);
  *(int *)__this = iStack_58;
  *(uint *)((int)__this + 4) = uStack_54;
  *(void **)((int)__this + 8) = pvStack_50;
  *(undefined4 *)((int)__this + 0xc) = uStack_4c;
  UVar1.m_YMin = (float)extraout_s1;
  UVar1.m_XMin = (float)extraout_s0;
  UVar1.m_Width = (float)extraout_s2;
  UVar1.m_Height = extraout_s3;
  return UVar1;
}
