// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MiniJSON__serializeObject (Il2CppObject* __this, System_Collections_Hashtable_o* anObject, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x192fec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeObject
               (void *__this,System_Collections_Hashtable *anObject,
               System_Text_StringBuilder *builder,void *method)

{
  bool bVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  System_String *aString;
  void *value;
  void *__this_00;
  System_Text_StringBuilder *__this_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_00;
  void *method_01;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int **ppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dc10 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2d7);
    *(undefined4 *)PTR_DAT_0127e238 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar4;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3cb);
    *(undefined4 *)PTR_DAT_0127e738 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar4;
    uVar4 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar4;
    uVar4 = func_0x00e8f1d0(0x3cd);
    *(undefined4 *)PTR_DAT_0127e740 = uVar4;
    cRam0141dc10 = '\x01';
  }
  if ((builder != (System_Text_StringBuilder *)0x0) &&
     (System.Text.StringBuilder::Append(builder,*(System_String **)PTR_DAT_0127e738,(void *)0x0),
     anObject != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStack_28,0x24,anObject);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 != 0) {
      bVar1 = true;
      puStack_2c = (undefined4 *)PTR_DAT_0127c754;
      puStack_30 = (undefined4 *)PTR_DAT_0127e238;
      piStack_34 = (int *)PTR_DAT_0127e32c;
      puStack_38 = (undefined4 *)PTR_DAT_0127c47c;
      puStack_3c = (undefined4 *)PTR_DAT_0127e73c;
      while( true ) {
        puVar2 = puStack_30;
        func_0x00e97d9c(&uStack_28,1,*puStack_2c,iVar5);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 != 1) {
          System.Text.StringBuilder::Append(builder,*(System_String **)PTR_DAT_0127e740,(void *)0x0)
          ;
          return true;
        }
        func_0x00e97d9c(&uStack_28,1,*puVar2,iVar5);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 == 0) break;
        func_0x00e97d5c(&uStack_28,3);
        aString = (System_String *)(*(code *)*puStack_24)(uStack_28);
        func_0x00e97d9c(&uStack_28,2,*puVar2,iVar5);
        value = (void *)(*(code *)*puStack_24)(uStack_28);
        method_00 = extraout_r3;
        if (!bVar1) {
          System.Text.StringBuilder::Append(builder,(System_String *)*puStack_3c,(void *)0x0);
          method_00 = extraout_r3_00;
        }
        __this_00 = (void *)*piStack_34;
        if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0))
        {
          __this_00 = (void *)func_0x00e97f1c();
          method_00 = extraout_r3_01;
        }
        serializeString(__this_00,aString,builder,method_00);
        bVar1 = false;
        __this_01 = System.Text.StringBuilder::Append
                              (builder,(System_String *)*puStack_38,(void *)0x0);
        bVar3 = serializeValue(__this_01,value,builder,method_01);
        if (!bVar3) {
          return false;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  piVar7 = (int *)uVar8;
  uStack_40 = 0x19720d;
  ppiStack_b4 = &piStack_44;
  puStack_ac = auStack_e0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125a628;
  puStack_b0 = &UNK_001972f3;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar7 != (int *)0x0) {
    iVar6 = *piVar7;
    if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar6 + 0xa8)) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5))
    goto LAB_001972b0;
    uStack_d0 = 0xffffffff;
    func_0x00e89e94(&iStack_dc,*(undefined4 *)(iVar6 + 0x18),iVar5);
    uStack_d0 = 1;
    func_0x00e89b0c(iStack_dc);
    uStack_d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStack_dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
      }
    }
  }
  piVar7 = (int *)0x0;
LAB_001972b0:
  __Unwind_SjLj_Unregister(auStack_d4);
  return SUB41(piVar7,0);
}
