// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIFont__UsesSprite (UIFont_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x4d70c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::UsesSprite(UIFont *__this,System_String *s,void *method)

{
  bool bVar1;
  int iVar2;
  System_String *value;
  void *pvVar3;
  int iVar4;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  undefined4 *extraout_r2;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c23c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141c23c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar5 = false;
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,s,(void *)0x0);
  if (!bVar1) {
    value = get_spriteName(__this,method_00);
    if (s == (System_String *)0x0) {
LAB_000517f2:
      uVar6 = func_0x00e899f0();
      iVar2 = (int)uVar6;
      *(undefined4 *)(iVar2 + 8) = *extraout_r2;
      *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar6 >> 0x20);
      *(undefined4 **)(iVar2 + 0x14) = extraout_r2;
      return SUB81(uVar6,0);
    }
    bVar1 = System.String::Equals(s,value,(void *)0x0);
    if (bVar1) {
LAB_000517e6:
      bVar5 = true;
    }
    else {
      pvVar3 = get_symbols(__this,method_01);
      if (pvVar3 == (void *)0x0) goto LAB_000517f2;
      func_0x00e97d5c(&uStack_24,0x14);
      uVar6 = (*(code *)*puStack_20)(uStack_24);
      pvVar3 = (void *)((ulonglong)uVar6 >> 0x20);
      if (0 < (int)uVar6) {
        iVar2 = 0;
        do {
          pvVar3 = get_symbols(__this,pvVar3);
          if (pvVar3 == (void *)0x0) goto LAB_000517f2;
          func_0x00e97d5c(&uStack_24,0x1f);
          iVar4 = (*(code *)*puStack_20)(uStack_24,iVar2);
          if (iVar4 == 0) goto LAB_000517f2;
          bVar1 = System.String::Equals(s,*(System_String **)(iVar4 + 0xc),(void *)0x0);
          if (bVar1) goto LAB_000517e6;
          iVar2 = iVar2 + 1;
          pvVar3 = extraout_r1;
        } while (iVar2 < (int)uVar6);
      }
      bVar5 = false;
    }
  }
  return bVar5;
}
