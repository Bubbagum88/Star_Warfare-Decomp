// MImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MImage__GetMaterial (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x29e408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MImage::GetMaterial(MImage *__this,int index,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->sData;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return (int)*(short *)((int)pvVar2 + index * 2 + 0x10) >> 4;
}
