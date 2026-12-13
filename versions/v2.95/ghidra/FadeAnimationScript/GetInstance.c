// FadeAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// FadeAnimationScript_o* FadeAnimationScript__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x18cbec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FadeAnimationScript * FadeAnimationScript::GetInstance(void *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  FadeAnimationScript *pFVar2;
  int iVar3;
  System_Type *type;
  UnityEngine_Component *pUVar4;
  int *piVar5;
  System_String *name;
  int iVar6;
  System_Type *extraout_r1;
  undefined4 uVar7;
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
  
  if (cRam0141db4c == '\x01') {
    name = *(System_String **)PTR_DAT_0127e6fc;
  }
  else {
    uVar7 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar7;
    name = (System_String *)func_0x00e8f1d0(0x3bc);
    *(System_String **)PTR_DAT_0127e6fc = name;
    cRam0141db4c = '\x01';
  }
  __this_00 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    __this_00 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  iVar6 = *(int *)PTR_DAT_0127e218;
  if (cRam01427b7c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar3;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar6 + 0x18),(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    type = extraout_r1;
  }
  pUVar4 = UnityEngine.GameObject::GetComponent(__this_00,type,(void *)0x0);
  uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x18) + 4);
  func_0x00e87108(uVar7);
  piVar5 = (int *)func_0x00e91ac4(pUVar4,uVar7);
  uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x18) + 4);
  func_0x00e87108(uVar7);
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01265530;
  puStack_70 = &UNK_00663587;
  __Unwind_SjLj_Register(auStack_94);
  if (piVar5 != (int *)0x0) {
    uStack_90 = 0xffffffff;
    pFVar2 = (FadeAnimationScript *)func_0x00e91ac4(piVar5,uVar7);
    if (pFVar2 != (FadeAnimationScript *)0x0) goto LAB_00663544;
    uStack_90 = 0xffffffff;
    func_0x00e89e94(&iStack_9c,*(undefined4 *)(*piVar5 + 0x18),uVar7);
    uStack_90 = 1;
    func_0x00e89b0c(iStack_9c);
    uStack_90 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_9c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
      }
    }
  }
  pFVar2 = (FadeAnimationScript *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_94);
  return pFVar2;
}
