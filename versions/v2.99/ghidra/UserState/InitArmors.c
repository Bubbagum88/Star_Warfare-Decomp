// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitArmors (UserState_o* __this, System_Byte_array* ownedHeads, System_Byte_array* ownedBodies, System_Byte_array* ownedArms, System_Byte_array* ownedFeet, System_Byte_array* ownedBag, const MethodInfo* method);
// RVA 0x2b830c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitArmors
               (UserState *__this,void *ownedHeads,void *ownedBodies,void *ownedArms,void *ownedFeet
               ,void *ownedBag,void *method)

{
  byte bVar1;
  void *pvVar2;
  UnityEngine_Renderer *pUVar3;
  Armor *pAVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined4 unaff_r4;
  void *pvVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar10;
  undefined4 unaff_r7;
  int iVar11;
  int iVar12;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pvVar6 = ownedFeet;
  if (cRam00e72871 == '\0') {
    func_0x00b9583c(0x3020);
    pvVar6 = (void *)0x1;
    cRam00e72871 = '\x01';
  }
  ClearArmors(__this,pvVar6);
  pUVar3 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65200);
  System.Collections.Generic.List<Renderer>::_ctor(pUVar3,_DAT_00e68a94);
  iVar11 = 0;
  uVar10 = 0;
  while( true ) {
    if (ownedHeads == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedHeads + 0xc) <= (int)uVar10) break;
    pAVar4 = (Armor *)func_0x00bcd2dc(_DAT_00e65dbc);
    Armor::_ctor(pAVar4,0,uVar10,(void *)0x0);
    if (*(uint *)((int)ownedHeads + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedHeads + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::LoadConfig(pAVar4,bVar1,iVar11,(void *)0x0);
    if (*(uint *)((int)ownedHeads + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedHeads + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::set_Level(pAVar4,bVar1,(void *)0x0);
    if (pUVar3 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pUVar3,(UnityEngine_Renderer *)pAVar4,_DAT_00e68aa0);
    iVar11 = iVar11 + 4;
    uVar10 = uVar10 + 1;
  }
  pvVar6 = __this->armorList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar6,pUVar3,_DAT_00e69990);
  pUVar3 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65200);
  System.Collections.Generic.List<Renderer>::_ctor(pUVar3,_DAT_00e68a94);
  uVar10 = 0;
  iVar11 = 1;
  while( true ) {
    if (ownedBodies == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedBodies + 0xc) <= (int)uVar10) break;
    pAVar4 = (Armor *)func_0x00bcd2dc(_DAT_00e65dbc);
    Armor::_ctor(pAVar4,1,uVar10,(void *)0x0);
    if (*(uint *)((int)ownedBodies + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedBodies + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::LoadConfig(pAVar4,bVar1,iVar11,(void *)0x0);
    if (*(uint *)((int)ownedBodies + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedBodies + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::set_Level(pAVar4,bVar1,(void *)0x0);
    if (pUVar3 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pUVar3,(UnityEngine_Renderer *)pAVar4,_DAT_00e68aa0);
    iVar11 = iVar11 + 4;
    uVar10 = uVar10 + 1;
  }
  pvVar6 = __this->armorList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar6,pUVar3,_DAT_00e69990);
  pUVar3 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65200);
  System.Collections.Generic.List<Renderer>::_ctor(pUVar3,_DAT_00e68a94);
  uVar10 = 0;
  iVar11 = 2;
  while( true ) {
    if (ownedArms == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedArms + 0xc) <= (int)uVar10) break;
    pAVar4 = (Armor *)func_0x00bcd2dc(_DAT_00e65dbc);
    Armor::_ctor(pAVar4,2,uVar10,(void *)0x0);
    if (*(uint *)((int)ownedArms + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedArms + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::LoadConfig(pAVar4,bVar1,iVar11,(void *)0x0);
    if (*(uint *)((int)ownedArms + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedArms + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::set_Level(pAVar4,bVar1,(void *)0x0);
    if (pUVar3 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pUVar3,(UnityEngine_Renderer *)pAVar4,_DAT_00e68aa0);
    iVar11 = iVar11 + 4;
    uVar10 = uVar10 + 1;
  }
  pvVar6 = __this->armorList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar6,pUVar3,_DAT_00e69990);
  pUVar3 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65200);
  System.Collections.Generic.List<Renderer>::_ctor(pUVar3,_DAT_00e68a94);
  uVar10 = 0;
  iVar11 = 3;
  while( true ) {
    if (ownedFeet == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedFeet + 0xc) <= (int)uVar10) break;
    pAVar4 = (Armor *)func_0x00bcd2dc(_DAT_00e65dbc);
    Armor::_ctor(pAVar4,3,uVar10,(void *)0x0);
    if (*(uint *)((int)ownedFeet + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedFeet + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::LoadConfig(pAVar4,bVar1,iVar11,(void *)0x0);
    if (*(uint *)((int)ownedFeet + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedFeet + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::set_Level(pAVar4,bVar1,(void *)0x0);
    if (pUVar3 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pUVar3,(UnityEngine_Renderer *)pAVar4,_DAT_00e68aa0);
    iVar11 = iVar11 + 4;
    uVar10 = uVar10 + 1;
  }
  pvVar6 = __this->armorList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar6,pUVar3,_DAT_00e69990);
  pvVar6 = (void *)func_0x00bcd2dc(_DAT_00e65200);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar6,_DAT_00e68a94);
  uVar10 = 0;
  while( true ) {
    if (ownedBag == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedBag + 0xc) <= (int)uVar10) break;
    pAVar4 = (Armor *)func_0x00bcd2dc(_DAT_00e65dbc);
    Armor::_ctor(pAVar4,4,uVar10,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar11 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x30);
    if (*(uint *)((int)ownedBag + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedBag + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::LoadConfig(pAVar4,bVar1,uVar10 + iVar11 * 4,(void *)0x0);
    if (*(uint *)((int)ownedBag + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar1 = *(byte *)((int)ownedBag + uVar10 + 0x10);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    Armor::set_Level(pAVar4,bVar1,(void *)0x0);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar6,(UnityEngine_Renderer *)pAVar4,_DAT_00e68aa0);
    uVar10 = uVar10 + 1;
  }
  pvVar9 = __this->armorList;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = _DAT_00e69990;
  iVar11 = *(int *)((int)pvVar9 + 8);
  iVar12 = *(int *)((int)pvVar9 + 0xc);
  if (iVar11 == 0) {
    func_0x00bbf674();
  }
  if (iVar12 == *(int *)(iVar11 + 0xc)) {
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar7 = *(undefined4 **)(*(int *)(*(int *)((int)pvVar2 + 0xc) + 0x54) + 0x44);
    pcVar8 = (code *)*puVar7;
    (*pcVar8)(pvVar9,1,puVar7,pcVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r10,
              unaff_r11,unaff_lr);
  }
  iVar11 = *(int *)((int)pvVar9 + 8);
  uVar10 = *(uint *)((int)pvVar9 + 0xc);
  *(uint *)((int)pvVar9 + 0xc) = uVar10 + 1;
  if (iVar11 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar11 + 0xc) <= uVar10) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(void **)(iVar11 + uVar10 * 4 + 0x10) = pvVar6;
  *(int *)((int)pvVar9 + 0x10) = *(int *)((int)pvVar9 + 0x10) + 1;
  return;
}
