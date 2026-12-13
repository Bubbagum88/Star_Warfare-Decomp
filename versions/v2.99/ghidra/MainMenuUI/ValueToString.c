// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* MainMenuUI__ValueToString (MainMenuUI_o* __this, int32_t value, int32_t length, const MethodInfo* method);
// RVA 0x28395c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MainMenuUI::ValueToString(MainMenuUI *__this,int value,int length,void *method)

{
  int iVar1;
  int iVar2;
  System_String *pSVar3;
  int iVar4;
  System_String *str1;
  void *method_00;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint in_fpscr;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  int iStack_34;
  
  if (cRam00e72775 == '\0') {
    iStack_34 = value;
    func_0x00b9583c(0x1a0b);
    cRam00e72775 = '\x01';
  }
  if (value < 0) {
    value = -value;
  }
  iStack_34 = value;
  pSVar3 = (System_String *)func_0x00891a7c(&iStack_34,0);
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.String::get_Length(pSVar3,(void *)0x0);
  pvVar5 = __this->usernameStringList;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar6 = *(undefined4 *)((int)pvVar5 + 0xc);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = iVar4 + -1;
  pSVar3 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (-1 < iVar4) {
    uVar8 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
    do {
      iVar1 = iStack_34;
      uVar9 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
      dVar11 = (double)func_0x00112b8c((int)uVar8,uVar6,(int)uVar9,uVar7);
      dVar10 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = (int)(longlong)(dVar10 / dVar11);
      str1 = ValueToChar(__this,iVar1,method_00);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = System.String::Concat((void *)0x0,pSVar3,str1,(void *)0x0);
      iVar2 = iStack_34;
      dVar11 = (double)func_0x00112b8c((int)uVar8,uVar6,(int)uVar9,uVar7);
      dVar10 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = iVar4 + -1;
      iStack_34 = iVar2 - (int)(longlong)(dVar10 * dVar11);
    } while (-1 < iVar4);
  }
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
    iVar4 = System.String::get_Length((System_String *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar4 = System.String::get_Length(pSVar3,(void *)0x0);
  }
  pSVar3 = System.String::Substring(pSVar3,iVar4 - length,length,(void *)0x0);
  return pSVar3;
}
