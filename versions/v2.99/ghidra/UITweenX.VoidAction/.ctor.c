// UITweenX.VoidAction - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweenX_VoidAction___ctor (UITweenX_VoidAction_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x527dec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX.VoidAction::_ctor
               (UITweenX_VoidAction *__this,void *object,void *method,void *method_3)

{
  ushort uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 unaff_r4;
  int iVar5;
  undefined1 *unaff_r7;
  uint unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  *unaff_r7 = unaff_r4;
  coprocessor_moveto(10,1,0,object,in_cr0,in_cr13);
  coprocessor_load(0,in_cr0,unaff_pc + 0x40);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  uVar1 = *(ushort *)(((int)method >> 0x20) * 2);
  uVar4 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(10,1,0,uVar4,in_cr0,in_cr0);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  iVar5 = *(int *)((int)method + (0x40 - (uint)uVar1));
  uVar2 = iVar5 + ((int)method + ((int)object * 4 - (uint)uVar1) & unaff_r8 >> 3) * 0x100000;
  pbVar3 = (byte *)(uVar2 >> 8);
  *pbVar3 = (byte)uVar2 & (byte)(((iVar5 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar3 * 2) = pbVar3;
  return;
}
