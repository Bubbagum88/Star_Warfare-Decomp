// WWWRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// WWWBehaviorScript_o* WWWRequest__get_Behavior (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb32560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WWWBehaviorScript * WWWRequest::get_Behavior(WWWRequest *__this,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r3;
  uint extraout_r12;
  uint extraout_r12_00;
  uint uVar4;
  byte in_CY;
  char cVar5;
  undefined4 in_cr0;
  
  iVar1 = (int)method + ((uint)in_CY << 0x1f | (uint)__this >> 1);
  cVar5 = SBORROW4(iVar1,iVar1);
  iVar1 = func_0x008c2670(0);
  iVar3 = iVar1 >> 0x20;
  iVar2 = extraout_r3 >> 0x20;
  uVar4 = extraout_r12;
  do {
    iVar3 = func_0x00808958(iVar2,iVar3 + (uVar4 >> 2 | uVar4 << 0x1e));
    uVar4 = extraout_r12_00;
    while (iVar1 < 0) {
      do {
      } while (cVar5 != '\0');
      cVar5 = SBORROW4(iVar3,iVar3 << 0x1a);
      coprocessor_loadlong(0,in_cr0,uVar4);
      uVar4 = uVar4 - 0xbc;
    }
    iVar2 = (iVar3 << 0x1a) >> 1;
  } while( true );
}
