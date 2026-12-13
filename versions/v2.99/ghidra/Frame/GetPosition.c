// Frame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o Frame__GetPosition (Frame_o* __this, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x24398c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Frame::GetPosition(Frame *__this,int fIndex,int mIndex,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  
  iVar3 = *(int *)(fIndex + 0xc);
  if (iVar3 == 0) {
    in_d0.x = (float)func_0x00bbf674();
    in_d0.y = extraout_s1;
  }
  if (*(uint *)(iVar3 + 0xc) <= (uint)mIndex) {
    uVar1 = func_0x00bc04b4();
    in_d0.x = (float)func_0x00bbf534(uVar1,0);
    in_d0.y = extraout_s1_00;
  }
  iVar3 = *(int *)(iVar3 + mIndex * 4 + 0x10);
  if (iVar3 == 0) {
    in_d0.x = (float)func_0x00bbf674();
    in_d0.y = extraout_s1_01;
  }
  if (*(void **)(iVar3 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    in_d0.x = (float)func_0x00bbf534(uVar1,0);
    in_d0.y = extraout_s1_02;
  }
  iVar3 = iVar3 + (int)method * 8;
  pvVar2 = *(void **)(iVar3 + 0x14);
  __this->klass = *(void **)(iVar3 + 0x10);
  __this->monitor = pvVar2;
  return in_d0;
}
