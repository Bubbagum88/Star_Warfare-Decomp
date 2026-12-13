// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderSwitch__Update (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d8c0

/* WARNING: Removing unreachable block (ram,0x0051e47c) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Update(UISliderSwitch *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  void *pvVar4;
  uint unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar5;
  undefined1 auStack_18 [8];
  
  uVar5 = CONCAT44(method,__this);
  uVar2 = unaff_r4 & 0xe3a07000;
  while( true ) {
    if (uVar2 == 0) {
      func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    *(undefined4 *)(unaff_r6 + 0x38) = unaff_r9;
    iVar3 = func_0x0097fc68();
    if (iVar3 == 0) break;
    uVar5 = func_0x0097fd2c();
    unaff_r6 = (uint)uVar5;
    uVar2 = unaff_r6;
  }
  func_0x0097fc48(auStack_18,_DAT_00e698e0);
  pvVar4 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,(uint)bVar1,_DAT_00e698e4);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar4 + 0x38) = 1;
  return;
}
