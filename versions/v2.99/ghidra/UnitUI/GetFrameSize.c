// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UnitUI__GetFrameSize (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x2b2b84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UnitUI::GetFrameSize(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  int iVar1;
  void *method_00;
  int fIndex_00;
  Anim *pAVar2;
  UnityEngine_Vector2 UVar3;
  
  pAVar2 = *(Anim **)(aIndex + 8);
  if (pAVar2 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetLength(pAVar2,fIndex,(void *)0x0);
  func_0x00112ae4(method,iVar1);
  pAVar2 = *(Anim **)(aIndex + 8);
  if (pAVar2 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  method_00 = (void *)Anim::GetIndex(pAVar2,fIndex,fIndex_00,(void *)0x0);
  iVar1 = *(int *)(aIndex + 0xc);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  UVar3 = Frame::GetSize((Frame *)__this,iVar1,method_00);
  return UVar3;
}
