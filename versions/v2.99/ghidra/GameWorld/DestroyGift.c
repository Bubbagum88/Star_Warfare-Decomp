// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__DestroyGift (GameWorld_o* __this, CMIGift_o* g, const MethodInfo* method);
// RVA 0x159abc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyGift(GameWorld *__this,CMIGift *g,void *method)

{
  int iVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UnityEngine_GameObject *pUVar7;
  undefined4 unaff_r6;
  void *pvVar8;
  UnityEngine_Object *x;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e63027 == '\0') {
    func_0x00b9583c(0x1302);
    cRam00e63027 = '\x01';
  }
  if (g == (CMIGift *)0x0) {
    func_0x00bbf674();
    bVar2 = CMIGift::IsSpecialGift((CMIGift *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    bVar2 = CMIGift::IsSpecialGift(g,(void *)0x0);
  }
  if (bVar2) {
    if (cRam00e726e9 == '\0') {
      func_0x00b9583c(0x82a,0,0);
      cRam00e726e9 = '\x01';
    }
    g->m_active = false;
    x = (UnityEngine_Object *)g->m_giftObject;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pUVar7 = g->m_giftObject;
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      if (pcRam00e74e08 == (code *)0x0) {
        pcVar3 = (code *)func_0x00bebd04(&UNK_00c46779);
        if (pcVar3 == (code *)0x0) {
          uVar4 = func_0x00bc07f0(&UNK_00c46779);
          func_0x00bbf534(uVar4,0);
        }
        pcRam00e74e08 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e74e08)(pUVar7,0);
      return;
    }
    return;
  }
  CMIGift::DestroyObj(g,(void *)0x0);
  pvVar8 = __this->cmiGifts;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = System.Collections.Generic.List<WayPoint>::Contains(pvVar8,(WayPoint *)g,_DAT_00e68dc8);
  if (bVar2) {
    pvVar8 = __this->cmiGifts;
    iVar1 = _DAT_00e68dcc;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
      iVar1 = _DAT_00e68dcc;
      func_0x00bbf674();
    }
    puVar6 = *(undefined4 **)(*(int *)(*(int *)(iVar1 + 0xc) + 0x54) + 0x2c);
    pcVar3 = (code *)*puVar6;
    iVar5 = (*pcVar3)(pvVar8,g,puVar6,pcVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r10,unaff_r11,unaff_lr
                     );
    if (iVar5 != -1) {
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 0xc) + 0x54) + 0x78))(pvVar8,iVar5);
    }
    return;
  }
  return;
}
