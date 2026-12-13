// InvGameItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float InvGameItem__get_statMultiplier (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f81e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float InvGameItem::get_statMultiplier(InvGameItem *__this,void *method)

{
  float extraout_r0;
  uint uVar1;
  uint in_fpscr;
  undefined4 in_s0;
  float fVar2;
  undefined4 in_s1;
  undefined8 uVar3;
  float extraout_s1;
  float b;
  float t;
  float extraout_s2;
  void *method_00;
  
  uVar3 = CONCAT44(in_s1,in_s0);
  if (cRam00e72536 == '\0') {
    uVar3 = func_0x00b9583c(0x16da);
    cRam00e72536 = '\x01';
  }
  b = (float)((ulonglong)uVar3 >> 0x20);
  fVar2 = (float)uVar3;
  uVar1 = 0;
  if ((uint)__this->quality < 0xc) {
    uVar1 = __this->quality + 3;
  }
  if ((uVar1 < 0xf) && ((0x7ff9U >> (uVar1 & 0xff) & 1) != 0)) {
    t = 50.0;
    fVar2 = (float)VectorSignedToFloat(__this->itemLevel,(byte)(in_fpscr >> 0x16) & 3);
    method_00 = (void *)(fVar2 / 50.0);
    fVar2 = *(float *)(&UNK_00c39cd0 + uVar1 * 4);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
      b = extraout_s1;
      t = extraout_s2;
    }
    UnityEngine.Mathf::Lerp((void *)0x0,(float)method_00 * (float)method_00,b,t,method_00);
    fVar2 = fVar2 * extraout_r0;
  }
  return fVar2;
}
