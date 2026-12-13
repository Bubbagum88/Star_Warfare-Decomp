// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o PropUtils__GetV2 (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe5608

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 PropUtils::GetV2(PropUtils *__this,System_String *key,void *method)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  float extraout_s1;
  UnityEngine_Vector2 UVar9;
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
  
  cVar2 = cRam0141cd14;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012590b0;
  puStack_70 = &UNK_000e97b1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    pSStack_90 = (System_String *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar3;
    cRam0141cd14 = '\x01';
  }
  if (key->length != 0) {
    pSStack_90 = (System_String *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    pSStack_90 = (System_String *)0xffffffff;
    iVar4 = (*(code *)*puStack_9c)(iStack_a0,method);
    if (iVar4 != 1) {
LAB_000e9764:
      pSStack_90 = (System_String *)0xffffffff;
      UnityEngine.Vector2::get_zero(__this,(void *)0x0);
LAB_000e9770:
      UVar9.x = (float)__Unwind_SjLj_Unregister(auStack_94);
      UVar9.y = extraout_s1;
      return UVar9;
    }
    if (key->length != 0) {
      pSStack_90 = (System_String *)0xffffffff;
      func_0x00e97d5c(&iStack_a0,0x1e);
      pSStack_90 = (System_String *)0xffffffff;
      iVar4 = (*(code *)*puStack_9c)(iStack_a0,method);
      if (iVar4 == 0) goto LAB_000e9764;
      if (key->length != 0) {
        key = (System_String *)0xffffffff;
        pSStack_90 = (System_String *)0xffffffff;
        func_0x00e97d5c(&iStack_a0,0x1e);
        pSStack_90 = (System_String *)0xffffffff;
        piVar5 = (int *)(*(code *)*puStack_9c)(iStack_a0,method);
        if (piVar5 != (int *)0x0) {
          if (*(int *)(*piVar5 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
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
              piVar8 = (int *)(iStack_a0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar8);
                iVar4 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
              }
            }
          }
          pSStack_90 = (System_String *)0xffffffff;
          puVar6 = (undefined4 *)func_0x00e91bd4(piVar5);
          pvVar7 = (void *)puVar6[1];
          __this->klass = (void *)*puVar6;
          __this->monitor = pvVar7;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  pSStack_90 = (System_String *)0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  pSStack_90 = key;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
