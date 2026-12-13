// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__SetIPhone5Screen (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x22632c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::SetIPhone5Screen(InGameUIScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  if (cRam0141e814 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141e814 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  *(int *)(*(int *)(iVar4 + 0x50) + 8) = (int)uVar6;
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  puVar5 = *(undefined4 **)(*(int *)puVar1 + 0x50);
  puVar5[3] = (int)uVar6;
  *puVar5 = 0x3f800000;
  puVar5[1] = 0x3f800000;
  return;
}
