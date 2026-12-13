// AssistItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistItem__TakeEffect (AssistItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x3f18b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistItem::TakeEffect(AssistItem *__this,Player *player,float hpRate,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  void *pvVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  ItemEffect *pIVar6;
  Timer *__this_00;
  undefined4 unaff_r7;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint in_fpscr;
  float interval;
  
  pIVar6 = __this->itemEffect;
  if (pIVar6 == (ItemEffect *)0x0) {
    func_0x00bbf674();
  }
  ItemEffect::GetEffect(pIVar6,2,(void *)0x0);
  pIVar6 = __this->itemEffect;
  if (pIVar6 == (ItemEffect *)0x0) {
    func_0x00bbf674();
  }
  ItemEffect::GetEffect(pIVar6,1,(void *)0x0);
  pIVar6 = __this->itemEffect;
  if (pIVar6 == (ItemEffect *)0x0) {
    func_0x00bbf674();
  }
  ItemEffect::GetEffect(pIVar6,6,(void *)0x0);
  __this_00 = __this->assistTimer;
  iVar7 = __this->time;
  if (__this_00 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  interval = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  Timer::SetTimer(__this_00,interval,SUB41(interval,0),(void *)0x0);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e729d2 == '\0') {
    func_0x00b9583c(0x1f12,__this,0);
    cRam00e729d2 = '\x01';
  }
  pvVar4 = player->assistItems;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = _DAT_00e691d0;
  iVar5 = *(int *)((int)pvVar4 + 8);
  iVar8 = *(int *)((int)pvVar4 + 0xc);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (iVar8 == *(int *)(iVar5 + 0xc)) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar7 + 0xc) + 0x54) + 0x44);
    pcVar3 = (code *)*puVar2;
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
  }
  iVar7 = *(int *)((int)pvVar4 + 8);
  uVar9 = *(uint *)((int)pvVar4 + 0xc);
  *(uint *)((int)pvVar4 + 0xc) = uVar9 + 1;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar9) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(AssistItem **)(iVar7 + uVar9 * 4 + 0x10) = __this;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
