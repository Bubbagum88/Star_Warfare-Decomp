// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x8614c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  float in_s4;
  float extraout_s4;
  float r;
  float in_s5;
  float extraout_s5;
  float g;
  float in_s6;
  float extraout_s6;
  float b;
  float in_s7;
  float extraout_s7;
  float a;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c680 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3c7);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    cRam0141c680 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  uVar2 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = uVar5;
  uStack_38 = uVar6;
  uStack_34 = uVar7;
  UnityEngine.Color::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&uStack_40);
  puVar1 = PTR_DAT_0127d3a8;
  puVar3 = *(undefined8 **)(*(int *)PTR_DAT_0127d3a8 + 0x50);
  *puVar3 = CONCAT44(uStack_3c,uStack_40);
  puVar3[1] = CONCAT44(uStack_34,uStack_38);
  uStack_50 = uVar2;
  uStack_4c = uVar5;
  uStack_48 = uVar6;
  uStack_44 = uVar7;
  UnityEngine.Color::_ctor(in_q0,r,g,b,a,&uStack_50);
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_4c,uStack_50);
  *(ulonglong *)(iVar4 + 0x18) = CONCAT44(uStack_44,uStack_48);
  return;
}
