// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__CreateCMIGift (GameWorld_o* __this, CMIGift_o* gift, const MethodInfo* method);
// RVA 0x1587c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CreateCMIGift(GameWorld *__this,CMIGift *gift,void *method)

{
  undefined *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *method_00;
  CMIGift *pCVar9;
  UnityEngine_GameObject *pUVar10;
  void *pvVar11;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  undefined8 uVar12;
  int iStack_34;
  UnityEngine_Transform UStack_30;
  undefined4 *puStack_20;
  
  if (cRam0141d7dc == '\0') {
    uVar4 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2d5);
    *(undefined4 *)PTR_DAT_0127e128 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2d6);
    *(undefined4 *)PTR_DAT_0127e12c = uVar4;
    uVar4 = func_0x00e8f1d0(0x2d7);
    *(undefined4 *)PTR_DAT_0127e130 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2d8);
    cRam0141d7dc = '\x01';
    *(undefined4 *)PTR_DAT_0127e134 = uVar4;
  }
  if (gift != (CMIGift *)0x0) {
    iVar5 = CMIGift::GetType(gift,(void *)0x0);
    puVar1 = PTR_DAT_0127ddfc;
    if (iVar5 == 2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ddfc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ddfc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      CMIGift::SetHp(gift,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0);
      ppuVar6 = &PTR_DAT_0127e128;
    }
    else {
      iVar5 = CMIGift::GetType(gift,(void *)0x0);
      puVar1 = PTR_DAT_0127ddfc;
      iVar7 = *(int *)PTR_DAT_0127ddfc;
      if (iVar5 == 1) {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        CMIGift::SetHp(gift,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 4),(void *)0x0);
        ppuVar6 = &PTR_DAT_0127e12c;
      }
      else {
        if ((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) {
          if (*(int *)(iVar7 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar7 = *(int *)puVar1;
        }
        CMIGift::SetHp(gift,**(int **)(iVar7 + 0x50),(void *)0x0);
        ppuVar6 = &PTR_DAT_0127e130;
      }
    }
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar10 = (UnityEngine_GameObject *)pUVar8;
    }
    pvVar11 = __this->cmiGiftSpawnPoint;
    bVar2 = CMIGift::GetPointId(gift,(void *)0x0);
    if (pvVar11 != (void *)0x0) {
      if (*(uint *)((int)pvVar11 + 0xc) <= (uint)bVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UnityEngine_GameObject **)((int)pvVar11 + (uint)bVar2 * 4 + 0x10);
      if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
         (method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
         method_00 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position(&UStack_30,method_00);
        iStack_34 = CMIGift::GetId(gift,(void *)0x0);
        pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_34);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pos.x = (float)func_0x00e97f1c();
          pos.y = (float)(int)extraout_var_00;
          pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        }
        System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e134,pvVar11,(void *)0x0);
        CMIGift::CreateObj(gift,pUVar10,pos,UStack_30.klass,UStack_30.monitor);
        CMIGift::SetActive(gift,true,(void *)0x0);
        if (__this->cmiGifts != (void *)0x0) {
          func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x16);
          (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr,gift);
          return;
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  DestroyGifts((GameWorld *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  pCVar9 = ((GameWorld *)uVar12)->cmiSpecialGift;
  if (pCVar9 == (CMIGift *)0x0) {
    pCVar9 = (CMIGift *)func_0x00e899f0();
  }
  pCVar9->m_active = false;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pCVar9->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar10 = pCVar9->m_giftObject;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    iVar5 = func_0x00e899f0();
    UnityEngine.Object::op_Equality
              ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 8),(UnityEngine_Object *)0x0,(void *)0x0
              );
    return;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar10,0);
  return;
}
