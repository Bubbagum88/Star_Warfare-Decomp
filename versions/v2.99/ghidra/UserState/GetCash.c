// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetCash (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdc9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetCash(UserState *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  System_Text_Encoding *pSVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  System_String *s;
  undefined4 *puVar9;
  void *pvVar10;
  uint extraout_r1;
  undefined4 uVar11;
  uint uVar12;
  void *unaff_r6;
  uint uVar13;
  undefined4 uStackY_34;
  System_String *pSStackY_30;
  
  if (cRam00e72892 == '\0') {
    func_0x00b9583c(0x3017);
    cRam00e72892 = '\x01';
  }
  uVar8 = _DAT_00e72180;
  pvVar10 = __this->cash;
  if (cRam00e72ceb == '\0') {
    func_0x00b9583c(0x10a,pvVar10,_DAT_00e72180,0);
    cRam00e72ceb = '\x01';
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar4 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)pSVar4->klass + 0x104))
                    (pSVar4,pvVar10,*(undefined4 *)((int)pSVar4->klass + 0x108));
  pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar4 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = (**(code **)((int)pSVar4->klass + 0x104))
                    (pSVar4,uVar8,*(undefined4 *)((int)pSVar4->klass + 0x108));
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  uVar8 = _DAT_00e635d8;
  uVar11 = *(undefined4 *)(iVar5 + 0xc);
  func_0x00b89484(_DAT_00e635d8);
  iVar7 = func_0x00bd28a4(uVar8,uVar11);
  uVar13 = 0;
  while( true ) {
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar13) break;
    if (*(uint *)(iVar5 + 0xc) <= uVar13) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    bVar1 = *(byte *)(iVar5 + 0x10 + uVar13);
    if (iVar6 == 0) {
      func_0x00bbf674();
      func_0x00bbf674();
    }
    uVar12 = *(uint *)(iVar6 + 0xc);
    func_0x00112ae4(uVar13,uVar12);
    if (uVar12 <= extraout_r1) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    bVar2 = *(byte *)(iVar6 + extraout_r1 + 0x10);
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar13) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    *(byte *)(iVar7 + 0x10 + uVar13) = bVar2 ^ bVar1;
    uVar13 = uVar13 + 1;
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar4 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  s = (System_String *)
      (**(code **)((int)pSVar4->klass + 0x164))
                (pSVar4,iVar7,*(undefined4 *)((int)pSVar4->klass + 0x168));
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (s == (System_String *)0x0) {
    return 0;
  }
  if (cRam00e746c0 == '\0') {
    func_0x00b9583c(0x160a,s,0);
    cRam00e746c0 = '\x01';
  }
  bVar3 = System.Int32::Parse((void *)((int)register0x00000054 + -0x14),s,false,
                              (int *)((int)register0x00000054 + -0x18),
                              (void *)((int)register0x00000054 + -0x14),unaff_r6);
  if (bVar3) {
    return 0;
  }
  puVar9 = (undefined4 *)func_0x00bbf534(0,_DAT_00e666cc);
  pSStackY_30 = s;
  func_0x00111f0c(&uStackY_34,0);
  *puVar9 = uStackY_34;
  return (int)puVar9;
}
