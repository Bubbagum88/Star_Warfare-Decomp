// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Mantis__NeedMoveDown (Mantis_o* __this, const MethodInfo* method);
// RVA 0x290d10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::NeedMoveDown(Mantis *__this,void *method)

{
  uint uVar1;
  UnityEngine_Transform *method_00;
  uint in_fpscr;
  float fVar2;
  UnityEngine_Transform UStack_24;
  
  uVar1 = (uint)bRam00e727a1;
  if (uVar1 == 0) {
    func_0x00b9583c(0x1a35);
    uVar1 = 0xbd1a49;
    method = (void *)0x1;
    bRam00e727a1 = 1;
  }
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  UnityEngine.Transform::get_position(&UStack_24,method_00);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  return 0.1 < (float)UStack_24.monitor - fVar2;
}
