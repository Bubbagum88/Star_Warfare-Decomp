// DebugCommands - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugCommands___ctor (DebugCommands_o* __this, const MethodInfo* method);
// RVA 0x353b54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugCommands::_ctor(DebugCommands *__this,void *method)

{
  void *pvVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e72ad7 == '\0') {
    func_0x00b9583c(3000);
    method = (void *)0x1;
    cRam00e72ad7 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65224,method);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68ae0);
  __this->commands = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e63df4);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e66e08);
  __this->commandHistory = pvVar1;
  if (cRam00e75dd4 == '\0') {
    func_0x00b9583c(0x23e5,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e75dd4 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.Object::_ctor(__this,(void *)0x0);
  if (pcRam00e75dd8 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4adbc);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4adbc);
      func_0x00bbf534(uVar3,0,extraout_r2_00,extraout_r3_00,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    }
    pcRam00e75dd8 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00aed12c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75dd8)(__this);
  return;
}
