// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Earthworm__get_Probability4 (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x3653a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Earthworm::get_Probability4(Earthworm *__this,void *method)

{
  undefined4 uVar1;
  void *extraout_r1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->probability4;
  uVar2 = __this->mindState;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
    uVar1 = func_0x00bc04b4(*(uint *)((int)pvVar3 + 0xc),method);
    func_0x00bbf534(uVar1,0);
  }
  return *(int *)((int)pvVar3 + uVar2 * 4 + 0x10);
}
