// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Earthworm__NeedMoveDown (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36a718

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::NeedMoveDown(Earthworm *__this,void *method)

{
  uint uVar1;
  UnityEngine_Transform *method_00;
  uint in_fpscr;
  float fVar2;
  UnityEngine_Transform UStack_24;
  
  uVar1 = (uint)bRam00e72b5b;
  if (uVar1 == 0) {
    func_0x00b9583c(0xf09);
    uVar1 = 0xaf83fb;
    method = (void *)0x1;
    bRam00e72b5b = 1;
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
