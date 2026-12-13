// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int64_t TimeManager__GetCurrentTimeLong (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x189bdc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong TimeManager::GetCurrentTimeLong(TimeManager *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e722f7 == '\0') {
    func_0x00b9583c(0x2988);
    cRam00e722f7 = '\x01';
  }
  uStack_1c = 0;
  uStack_24 = 0;
  iStack_28 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_40 = 0;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_UtcNow(&SStack_50,(void *)0x0,(void *)0x0);
  uStack_30 = (undefined4)SStack_50.ticks._ticks;
  uStack_2c = SStack_50.ticks._ticks._4_4_;
  iStack_28 = SStack_50.kind;
  uStack_24 = uStack_44;
  uVar2 = func_0x008c2480(&uStack_30,0);
  func_0x008c26b8(&uStack_40,0x7b2,1,1,0,0,0,0);
  uVar3 = func_0x008c2480(&uStack_40,0);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  func_0x009461e8(&uStack_20,iVar1,(uint)uVar2 - (uint)uVar3,
                  (int)((ulonglong)uVar2 >> 0x20) - (iVar1 + (uint)((uint)uVar2 < (uint)uVar3)),0);
  func_0x00944218(&uStack_20,0);
  lVar4 = func_0x00112610();
  return lVar4;
}
