// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3c358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  float in_s4;
  float extraout_s4;
  float in_s5;
  float extraout_s5;
  float in_s6;
  float extraout_s6;
  float in_s7;
  float extraout_s7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c014 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x37);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(int *)PTR_DAT_0127c7d4 = iVar2;
    cRam0141c014 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  iVar2 = *(int *)(iVar2 + 0x50);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0x3f800000;
  uStack_20 = 0;
  UnityEngine.Color::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&uStack_20);
  puVar1 = PTR_DAT_0127c7d4;
  iVar2 = *(int *)(*(int *)PTR_DAT_0127c7d4 + 0x50);
  *(undefined4 *)(iVar2 + 0xc) = uStack_20;
  *(undefined4 *)(iVar2 + 0x10) = uStack_1c;
  *(undefined4 *)(iVar2 + 0x14) = uStack_18;
  *(undefined4 *)(iVar2 + 0x18) = uStack_14;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c) = 0;
  return;
}
