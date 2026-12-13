// NGUIDebug - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUIDebug__OnGUI (NGUIDebug_o* __this, const MethodInfo* method);
// RVA 0x3b718

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::OnGUI(NGUIDebug *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  System_String *text;
  void *options;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bffc == '\0') {
    uVar3 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2f);
    *(undefined4 *)PTR_DAT_0127c244 = uVar3;
    cRam0141bffc = '\x01';
  }
  puVar2 = PTR_DAT_0127c7b0;
  iVar4 = *(int *)PTR_DAT_0127c7b0;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  if (**(int **)(iVar4 + 0x50) == 0) {
LAB_0003f814:
    func_0x00e899f0();
    uVar7 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r3,extraout_r3),2,0x20);
    uVar8 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),CONCAT44(extraout_r3,extraout_r3),2,
                            0x20);
    uVar7 = FloatVectorMult(uVar7,CONCAT44(extraout_r1,extraout_r1),2,0x20);
    FloatVectorAdd(uVar8,uVar7,2);
    return;
  }
  func_0x00e97d5c(&uStack_28,0x14);
  iVar4 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127c244;
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      if (**(int **)(iVar5 + 0x50) == 0) goto LAB_0003f814;
      func_0x00e97d5c(&uStack_28,0x1f);
      text = (System_String *)(*(code *)*puStack_24)(uStack_28,iVar6);
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar3);
      options = (void *)func_0x00e860a0(uVar3,0);
      UnityEngine.GUILayout::Label((void *)0x0,text,options,(void *)0x0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  return;
}
