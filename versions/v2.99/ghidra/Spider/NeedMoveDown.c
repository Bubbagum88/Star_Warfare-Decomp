// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Spider__NeedMoveDown (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e3d88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::NeedMoveDown(Spider *__this,void *method)

{
  undefined *puVar1;
  UnityEngine_Transform *method_00;
  uint in_fpscr;
  float fVar2;
  UnityEngine_Transform UStack_24;
  
  puVar1 = (undefined *)(uint)bRam00e724d1;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x268e);
    puVar1 = &UNK_00c7e701;
    method = (void *)0x1;
    bRam00e724d1 = 1;
  }
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  UnityEngine.Transform::get_position(&UStack_24,method_00);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  return 0.1 < (float)UStack_24.monitor - fVar2;
}
