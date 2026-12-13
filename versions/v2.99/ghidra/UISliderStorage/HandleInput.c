// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderStorage__HandleInput (UISliderStorage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50c230

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051bd66) */
/* WARNING: Removing unreachable block (ram,0x0051c98c) */
/* WARNING: Removing unreachable block (ram,0x0051c996) */
/* WARNING: Removing unreachable block (ram,0x0051c580) */
/* WARNING: Removing unreachable block (ram,0x0051c93a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage::HandleInput(UISliderStorage *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 unaff_r4;
  void *pvVar6;
  uint uVar7;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  float in_s0;
  undefined4 in_s1;
  
  uVar7 = (uint)uRam0a0000ed;
  puVar4 = (undefined4 *)(touch.fingerId - (int)touch.position.y);
  uVar3 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  if ((uVar3 >> 0x1d & 1) == 0) {
    *(undefined4 *)(unaff_r6 + 4) = 0xa0000b7;
    *(undefined4 *)(unaff_r6 + 4) = 0xa0000b7;
    uVar2 = *(ushort *)((int)touch.position.y + 0x30);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
    *(uint *)(uint)uVar2 = (uint)*(ushort *)((int)touch.position.x + 0x1e);
    ((uint *)(uint)uVar2)[1] = 0xa0000b7;
    iRam00000000 = unaff_r6;
    *(undefined1 *)(unaff_r10 + (unaff_r8 >> 1) + 1) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)touch.position.y = uVar7;
  *(undefined4 *)((int)touch.position.y + 4) = 0xa0000b7;
  if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar4 = in_r12;
  *(undefined2 *)((int)puVar4 + 0x2a) = 0xb7;
  uVar5 = 0;
  if (uVar7 != 0) {
    uVar5 = func_0x00bbf534(ABS(in_s0),in_s1,ABS(ABS(in_s0)),uVar7,0);
  }
  pvVar6 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674(uVar5);
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,(uint)bVar1,_DAT_00e698e4);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar6 + 0x38) = 1;
  return true;
}
