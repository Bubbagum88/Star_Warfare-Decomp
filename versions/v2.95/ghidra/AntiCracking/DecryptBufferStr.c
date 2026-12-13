// AntiCracking - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t AntiCracking__DecryptBufferStr (Il2CppObject* __this, System_String_o* str, System_String_o* key, const MethodInfo* method);
// RVA 0x195bb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AntiCracking::DecryptBufferStr(void *__this,System_String *str,System_String *key,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Text_Encoding *pSVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  System_String *value;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dc90 == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141dc90 = '\x01';
  }
  puVar1 = PTR_DAT_0127c6c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar3 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_28,10);
    iVar4 = (*(code *)*puStack_24)(uStack_28,str);
    pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar3 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_28,10);
      iVar5 = (*(code *)*puStack_24)(uStack_28,key);
      if (iVar4 != 0) {
        uVar2 = *(undefined4 *)(iVar4 + 0xc);
        uVar10 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar10);
        iVar6 = func_0x00e860a0(uVar10,uVar2);
        uVar9 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar9) break;
          if (*(uint *)(iVar4 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar5 == 0) goto LAB_00199d8e;
          uVar11 = *(uint *)(iVar5 + 0xc);
          uVar7 = ___modsi3(uVar9,uVar11);
          if (uVar11 <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = *(uint *)(iVar5 + 0xc);
          }
          iVar8 = ___modsi3(uVar9,uVar11);
          if (iVar6 == 0) goto LAB_00199d8e;
          if (*(uint *)(iVar6 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(byte *)(iVar6 + 0x10 + uVar9) =
               *(byte *)(iVar4 + 0x10 + uVar9) ^ *(byte *)(iVar5 + 0x10 + iVar8);
          uVar9 = uVar9 + 1;
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
        if (pSVar3 != (System_Text_Encoding *)0x0) {
          func_0x00e97d5c(&uStack_28,0x16);
          value = (System_String *)(*(code *)*puStack_24)(uStack_28,iVar6);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.Convert::ToInt32((void *)0x0,value,(void *)0x0);
          return iVar4;
        }
      }
    }
  }
LAB_00199d8e:
  iVar4 = func_0x00e899f0();
  return iVar4;
}
