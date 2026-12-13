// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UnitUI__GetFramePosition (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x2b2c88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UnitUI::GetFramePosition(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  int iVar1;
  void *method_00;
  Anim *__this_00;
  float extraout_s1;
  UnityEngine_Vector2 UVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  void *pvStack_38;
  void *pvStack_34;
  
  if (cRam00e72853 == '\0') {
    func_0x00b9583c(0x2f61);
    cRam00e72853 = '\x01';
  }
  __this_00 = *(Anim **)(aIndex + 8);
  if (__this_00 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetLength(__this_00,fIndex,(void *)0x0);
  func_0x00112ae4(method,iVar1);
  iVar1 = *(int *)(aIndex + 8);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  Anim::GetPosition((Anim *)&pvStack_38,iVar1,fIndex,method_00);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar3 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar4 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  UVar2.x = (float)func_0x00ae916c(__this,(float)pvStack_38 + fVar3 * 0.5,
                                   fVar4 * 0.5 - (float)pvStack_34,0,uVar5);
  UVar2.y = extraout_s1;
  return UVar2;
}
