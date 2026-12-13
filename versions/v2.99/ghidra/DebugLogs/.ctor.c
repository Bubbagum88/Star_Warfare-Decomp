// DebugLogs - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugLogs___ctor (DebugLogs_o* __this, const MethodInfo* method);
// RVA 0x3548ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::_ctor(DebugLogs *__this,void *method)

{
  void *__this_00;
  code *pcVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e72ade == '\0') {
    func_0x00b9583c(0xbc1);
    method = (void *)0x1;
    cRam00e72ade = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65234,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68af8);
  __this->logs = __this_00;
  if (cRam00e75dd4 == '\0') {
    func_0x00b9583c(0x23e5,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e75dd4 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.Object::_ctor(__this,(void *)0x0);
  if (pcRam00e75dd8 == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c4adbc);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c4adbc);
      func_0x00bbf534(uVar2,0,extraout_r2_00,extraout_r3_00,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    }
    pcRam00e75dd8 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00aed12c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75dd8)(__this);
  return;
}
