// MRect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o MRect__GetSize (MRect_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x2a3bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 MRect::GetSize(MRect *__this,int index,void *method)

{
  short sVar1;
  UnityEngine_Vector2 UVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  undefined4 uVar6;
  
  iVar5 = *(int *)(index + 8);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar5 + 0xc) <= method) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar4 = *(int *)(index + 0xc);
  sVar1 = *(short *)(iVar5 + (int)method * 2 + 0x10);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar4 + 0xc) <= method) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  uVar3 = VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
  uVar6 = VectorSignedToFloat((int)*(short *)(iVar4 + (int)method * 2 + 0x10),
                              (byte)(in_fpscr >> 0x16) & 3);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  UVar2 = (UnityEngine_Vector2)func_0x00ae916c(__this,uVar3,uVar6,0);
  return UVar2;
}
