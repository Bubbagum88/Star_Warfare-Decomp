// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o PropUtils__GetV3 (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe5820

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 PropUtils::GetV3(PropUtils *__this,System_String *key,void *method)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar8;
  undefined8 uVar9;
  undefined1 auStack_b0 [8];
  int *piStack_a8;
  PropUtils *pPStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  System_String *pSStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cd18;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012590b8;
  puStack_70 = &UNK_000e99cf;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    pSStack_90 = (System_String *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x74);
    *(undefined4 *)PTR_DAT_0127cd1c = uVar3;
    cRam0141cd18 = '\x01';
  }
  if (key->length != 0) {
    pSStack_90 = (System_String *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    pSStack_90 = (System_String *)0xffffffff;
    iVar4 = (*(code *)*puStack_9c)(iStack_a0,method);
    if (iVar4 != 1) {
LAB_000e9982:
      pSStack_90 = (System_String *)0xffffffff;
      UnityEngine.Vector3::get_zero(__this,(void *)0x0);
LAB_000e998e:
      UVar8.x = (float)__Unwind_SjLj_Unregister(auStack_94);
      UVar8.y = (float)(int)extraout_var;
      UVar8.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      return UVar8;
    }
    if (key->length != 0) {
      pSStack_90 = (System_String *)0xffffffff;
      func_0x00e97d5c(&iStack_a0,0x1e);
      pSStack_90 = (System_String *)0xffffffff;
      iVar4 = (*(code *)*puStack_9c)(iStack_a0,method);
      if (iVar4 == 0) goto LAB_000e9982;
      if (key->length != 0) {
        key = (System_String *)0xffffffff;
        pSStack_90 = (System_String *)0xffffffff;
        func_0x00e97d5c(&iStack_a0,0x1e);
        pSStack_90 = (System_String *)0xffffffff;
        piVar5 = (int *)(*(code *)*puStack_9c)(iStack_a0,method);
        if (piVar5 != (int *)0x0) {
          if (*(int *)(*piVar5 + 0x18) != *(int *)(*(int *)PTR_DAT_0127cd1c + 0x18)) {
            pSStack_90 = (System_String *)0xffffffff;
            piStack_a8 = piVar5;
            pPStack_a4 = __this;
            func_0x00e89e94(&iStack_a0);
            pSStack_90 = (System_String *)0x1;
            func_0x00e89b0c(iStack_a0);
            pSStack_90 = (System_String *)0x2;
            func_0x00e89944();
            __this = pPStack_a4;
            piVar5 = piStack_a8;
            if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar7 = (int *)(iStack_a0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
              }
            }
          }
          pSStack_90 = (System_String *)0xffffffff;
          puVar6 = (undefined8 *)func_0x00e91bd4(piVar5);
          uVar9 = *puVar6;
          __this->m_Props = *(System_Collections_Hashtable **)(puVar6 + 1);
          __this->klass = (void *)(int)uVar9;
          __this->monitor = (void *)(int)((ulonglong)uVar9 >> 0x20);
          goto LAB_000e998e;
        }
        goto LAB_000e9a2e;
      }
    }
  }
  pSStack_90 = (System_String *)0xffffffff;
  func_0x00e899f0();
LAB_000e9a2e:
  pSStack_90 = key;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
