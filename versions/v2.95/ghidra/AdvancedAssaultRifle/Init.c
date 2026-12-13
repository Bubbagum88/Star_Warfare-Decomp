// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedAssaultRifle__Init (AdvancedAssaultRifle_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x9f994

/* WARNING: Possible PIC construction at 0x000a3bae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000a3bb2) */
/* WARNING: Removing unreachable block (ram,0x000a3bb8) */
/* WARNING: Removing unreachable block (ram,0x000a3bc0) */
/* WARNING: Removing unreachable block (ram,0x000a3bd0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Init(AdvancedAssaultRifle *__this,Player *player,void *method)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ObjectPool *pOVar4;
  UnityEngine_Object *pUVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  UnityEngine_GameObject *pUVar9;
  float extraout_s0;
  float fVar10;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar11;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar12;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_100 [4];
  int iStackY_fc;
  undefined1 auStackY_f8 [4];
  undefined1 auStackY_f4 [4];
  undefined4 uStackY_f0;
  undefined *puStackY_dc;
  undefined *puStackY_d8;
  undefined1 **ppuStackY_d4;
  undefined *puStackY_d0;
  undefined1 *puStackY_cc;
  undefined1 *puStackY_64;
  undefined4 uStackY_60;
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
  
  if (cRam0141c884 == '\0') {
    uVar3 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f5);
    *(undefined4 *)PTR_DAT_0127d428 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f6);
    *(undefined4 *)PTR_DAT_0127d42c = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f7);
    *(undefined4 *)PTR_DAT_0127d430 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f9);
    *(undefined4 *)PTR_DAT_0127d438 = uVar3;
    cRam0141c884 = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  puVar2 = PTR_DAT_0127d364;
  pOVar4 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  fVar10 = extraout_s0;
  ObjectPool::_ctor(pOVar4,(void *)0x0);
  __this->firelineObjectPool = pOVar4;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d428,(void *)0x0);
  pUVar9 = (UnityEngine_GameObject *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar9 = (UnityEngine_GameObject *)pUVar5;
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::Init(__this->firelineObjectPool,*(System_String **)PTR_DAT_0127d42c,pUVar9,8,fVar10,
                     (void *)0x3f4ccccd);
    pOVar4 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar2);
    fVar10 = extraout_s0_00;
    ObjectPool::_ctor(pOVar4,(void *)0x0);
    __this->sparksObjectPool = pOVar4;
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d430,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar9 = (UnityEngine_GameObject *)pUVar5;
    }
    if (__this->sparksObjectPool != (ObjectPool *)0x0) {
      ObjectPool::Init(__this->sparksObjectPool,*(System_String **)PTR_DAT_0127d434,pUVar9,3,fVar10,
                       (void *)0x3e6147ae);
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d438,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_34,__this->gunfire);
        UVar11 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
        rotation.x = UVar11.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar5 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar5,UVar11._0_12_,rotation,UStack_34.klass);
        uVar12 = CONCAT44(*(undefined4 *)PTR_DAT_0127c750,pUVar5);
        uVar3 = 0xa3bb3;
        goto SUB_000a3bfc;
      }
    }
  }
  uVar3 = 0xa3bfb;
  uVar12 = func_0x00e899f0();
SUB_000a3bfc:
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  ppuStackY_d4 = &puStackY_64;
  puStackY_cc = auStackY_100;
  puStackY_dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_d8 = &UNK_012585d0;
  puStackY_d0 = &UNK_000a3ccd;
  puStackY_64 = auStack_44 + 0x3c;
  uStackY_60 = uVar3;
  func_0x00e0bfbc(auStackY_f4);
  if (((int *)uVar12 != (int *)0x0) && (iVar6 = *(int *)uVar12, iVar6 != iVar8)) {
    uStackY_f0 = 0xffffffff;
    func_0x00e89e94(&iStackY_fc,*(undefined4 *)(iVar6 + 0x18),iVar8);
    uStackY_f0 = 1;
    func_0x00e89b0c(iStackY_fc);
    uStackY_f0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStackY_fc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar8 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        func_0x00e0c148((undefined *)(iStackY_fc + -0xc),auStackY_f8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_f4);
  return;
}
