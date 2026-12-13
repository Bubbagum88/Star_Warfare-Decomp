// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIDialogButton__GetButtonTop (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x4a9614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDialogButton::GetButtonTop(UIDialogButton *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 extraout_r1;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  float in_s0;
  float fVar7;
  undefined8 uVar8;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar8 = CONCAT44(method,__this);
  uVar6 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  pvVar4 = __this->mButtons;
  fVar7 = 0.0;
  while( true ) {
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if (pvVar4 == (void *)0x0) {
      in_s0 = (float)func_0x00bbf674((int)uVar8,uVar2);
      uVar2 = extraout_r1;
    }
    uVar1 = *(uint *)((int)pvVar4 + 0xc);
    uVar8 = CONCAT44(uVar2,uVar1);
    if ((int)uVar1 <= (int)uVar6) break;
    if (uVar1 <= uVar6) {
      uVar2 = func_0x00bc04b4();
      uVar8 = func_0x00bbf534(uVar2,0);
    }
    iVar5 = *(int *)((int)pvVar4 + uVar6 * 4 + 0x10);
    if (iVar5 == 0) {
      func_0x00bbf674((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    }
    func_0x00111e3c(&uStack_48,iVar5 + 0x10,0x10);
    fVar3 = (float)func_0x00ae9138(&uStack_48,0);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    func_0x00111e3c(&uStack_58,iVar5 + 0x10,0x10);
    uVar8 = func_0x00ae92b8(&uStack_58,0);
    uVar6 = uVar6 + 1;
    in_s0 = fVar3 + (float)uVar8;
    if (fVar7 < in_s0) {
      fVar7 = in_s0;
    }
  }
  return in_s0;
}
