// VSMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSMath___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x188ae8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSMath::_cctor(void *__this,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (cRam0141da94 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cd10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdd);
    *(int *)PTR_DAT_0127cd10 = iVar1;
    cRam0141da94 = '\x01';
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x50);
  *puVar2 = 0x3f266666;
  puVar2[1] = 0x3e99999a;
  puVar2[2] = 0x41a00000;
  puVar2[3] = 0x40000000;
  puVar2[4] = 0x3fc00000;
  puVar2[5] = 0x3f000000;
  puVar2[6] = 0x3d4ccccd;
  puVar2[7] = 0x3f99999a;
  puVar2[8] = 0x3f400000;
  puVar2[9] = 0x3f266666;
  puVar2[10] = 0x4019999a;
  puVar2[0xb] = 0x3faf5c29;
  puVar2[0xc] = 0x3fa66666;
  puVar2[0xd] = 0x3f99999a;
  puVar2[0xe] = 0x40000000;
  puVar2[0xf] = 0x40800000;
  puVar2[0x10] = 0x3fa66666;
  puVar2[0x11] = 0x3ff33333;
  puVar2[0x12] = 0x3f19999a;
  puVar2[0x13] = 0x40200000;
  return;
}
