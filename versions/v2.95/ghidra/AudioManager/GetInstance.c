// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// AudioManager_o* AudioManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5f808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AudioManager * AudioManager::GetInstance(void *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Component *pUVar3;
  AudioManager *pAVar4;
  int iVar5;
  System_Type *type;
  int *piVar6;
  int iVar7;
  System_Type *extraout_r1;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141c3f4 == '\0') {
    uVar2 = func_0x00e8e864(0x8000010d);
    *(undefined4 *)PTR_DAT_0127ca70 = uVar2;
    cRam0141c3f4 = '\x01';
  }
  pUVar3 = (UnityEngine_Component *)UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar3 == (UnityEngine_Component *)0x0) {
    pUVar3 = (UnityEngine_Component *)func_0x00e899f0();
  }
  iVar7 = *(int *)PTR_DAT_0127ca70;
  if (cRam01427b80 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar5;
    cRam01427b80 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar7 + 0x18),(void *)0x0);
  if (pUVar3 == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    type = extraout_r1;
  }
  pUVar3 = UnityEngine.Component::GetComponent(pUVar3,type,(void *)0x0);
  uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar2);
  piVar6 = (int *)func_0x00e91ac4(pUVar3,uVar2);
  uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar2);
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01265530;
  puStack_70 = &UNK_00663587;
  __Unwind_SjLj_Register(auStack_94);
  if (piVar6 != (int *)0x0) {
    uStack_90 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e91ac4(piVar6,uVar2);
    if (pAVar4 != (AudioManager *)0x0) goto LAB_00663544;
    uStack_90 = 0xffffffff;
    func_0x00e89e94(&iStack_9c,*(undefined4 *)(*piVar6 + 0x18),uVar2);
    uStack_90 = 1;
    func_0x00e89b0c(iStack_9c);
    uStack_90 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_9c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
      }
    }
  }
  pAVar4 = (AudioManager *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_94);
  return pAVar4;
}
