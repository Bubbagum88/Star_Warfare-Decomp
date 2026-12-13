// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int64_t TimeManager__GetCurrentTimeLong (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3cec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong TimeManager::GetCurrentTimeLong(TimeManager *__this,void *method)

{
  System_TimeSpan SVar1;
  System_TimeSpan SVar2;
  int iVar3;
  int extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  longlong lVar4;
  longlong lVar5;
  System_TimeSpan __this_00;
  System_TimeSpan __this_01;
  System_DateTime __this_02;
  System_DateTime __this_03;
  System_DateTime __this_04;
  void *method_03;
  int in_stack_ffffffc0;
  void *in_stack_ffffffc4;
  System_DateTime SStack_34;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141de00 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar3 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar3;
    cRam0141de00 = '\x01';
  }
  uStack_18 = 0;
  uStack_28 = 0;
  SStack_34.ticks._ticks._4_4_ = 0;
  SStack_34.ticks._ticks._0_4_ = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  SStack_34.kind = 0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_UtcNow
            ((System_DateTime *)((int)register0x00000054 + -0x40),(void *)0x0,(void *)0x0);
  SVar1._ticks._4_4_ = 0;
  SVar1._ticks._0_4_ = &uStack_28;
  __this_02.kind = extraout_r2;
  __this_02.ticks._ticks = SVar1._ticks;
  lVar4 = System.DateTime::get_Ticks(__this_02,method_01);
  method_03 = (void *)0x0;
  __this_03.ticks._ticks._4_4_ = 0x7b2;
  __this_03.ticks._ticks._0_4_ = &SStack_34;
  __this_03.kind = 1;
  System.DateTime::_ctor(__this_03,1,0,0,0,0,in_stack_ffffffc0,in_stack_ffffffc4);
  SVar2._ticks._4_4_ = 0;
  SVar2._ticks._0_4_ = &SStack_34;
  __this_04.kind = __this_03.kind;
  __this_04.ticks._ticks = SVar2._ticks;
  lVar5 = System.DateTime::get_Ticks(__this_04,method_02);
  __this_00._ticks._4_4_ = (int)(lVar4 - lVar5);
  __this_00._ticks._0_4_ = &uStack_1c;
  System.TimeSpan::_ctor(__this_00,(ulonglong)(lVar4 - lVar5) >> 0x20,method_03);
  __this_01._ticks._4_4_ = 0;
  __this_01._ticks._0_4_ = &uStack_1c;
  System.TimeSpan::get_TotalMilliseconds(__this_01,method_00);
  lVar4 = ___fixdfdi();
  return lVar4;
}
