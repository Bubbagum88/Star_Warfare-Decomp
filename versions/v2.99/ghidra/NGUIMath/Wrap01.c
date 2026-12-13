// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float NGUIMath__Wrap01 (Il2CppObject* __this, float val, const MethodInfo* method);
// RVA 0x2e2078

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::Wrap01(void *__this,float val,void *method)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  
  if (cRam00e72949 == '\0') {
    val = (float)func_0x00b9583c(0x1d26);
    cRam00e72949 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    val = (float)func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::FloorToInt((void *)0x0,val,method);
  fVar2 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  return (float)method - fVar2;
}
