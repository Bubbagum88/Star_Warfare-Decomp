// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* PropUtils__GetGameObject (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe5a3c

/* WARNING: Possible PIC construction at 0x000e9ac2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000e9ac6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * PropUtils::GetGameObject(PropUtils *__this,System_String *key,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  UnityEngine_GameObject *pUVar6;
  undefined8 uVar7;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int *piStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141cd1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141cd1c = '\x01';
  }
  if (__this->m_Props == (System_Collections_Hashtable *)0x0) {
LAB_000e9ace:
    uVar2 = 0xe9ad3;
    uVar7 = func_0x00e899f0();
  }
  else {
    func_0x00e97d5c(&uStack_1c,0x26);
    iVar3 = (*(code *)*uStack_18)(uStack_1c,key);
    if (iVar3 != 1) {
      return (UnityEngine_GameObject *)0x0;
    }
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e9ace;
    func_0x00e97d5c(&uStack_1c,0x1e);
    iVar3 = (*(code *)*uStack_18)(uStack_1c,key);
    if (iVar3 == 0) {
      return (UnityEngine_GameObject *)0x0;
    }
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e9ace;
    func_0x00e97d5c(&uStack_1c,0x1e);
    uVar2 = (*(code *)*uStack_18)(uStack_1c,key);
    uVar7 = CONCAT44(*(undefined4 *)PTR_DAT_0127c750,uVar2);
    uVar2 = 0xe9ac7;
  }
  pvVar4 = (void *)((ulonglong)uVar7 >> 0x20);
  pUVar6 = (UnityEngine_GameObject *)uVar7;
  piStack_94 = &iStack_24;
  puStack_8c = auStack_c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_012590c0;
  puStack_90 = &UNK_000e9ba5;
  iStack_24 = (int)register0x00000054 + -8;
  uStack_20 = uVar2;
  __Unwind_SjLj_Register(auStack_b4);
  if (pUVar6 != (UnityEngine_GameObject *)0x0) {
    if (pUVar6->klass == pvVar4) goto LAB_000e9b62;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)((int)pUVar6->klass + 0x18),pvVar4);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  pUVar6 = (UnityEngine_GameObject *)0x0;
LAB_000e9b62:
  __Unwind_SjLj_Unregister(auStack_b4);
  return pUVar6;
}
