// ItemEffect - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ItemEffect__AddEffect (ItemEffect_o* __this, Effect_o* effect, const MethodInfo* method);
// RVA 0x189bec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemEffect::AddEffect(ItemEffect *__this,Effect *effect,void *method)

{
  int iVar1;
  bool bVar2;
  float extraout_s0;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 extraout_s2;
  undefined4 uVar5;
  undefined4 extraout_s3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (effect != (Effect *)0x0) {
    method = __this->effects;
  }
  if (effect != (Effect *)0x0 && method != (void *)0x0) {
    iVar1 = effect->effectType;
    func_0x00e97d5c(&uStack_18,0x1f);
    iVar1 = (*(code *)*puStack_14)(uStack_18,iVar1);
    bVar2 = iVar1 != 0;
    fVar3 = extraout_s0;
    if (bVar2) {
      fVar3 = effect->data;
    }
    uVar5 = extraout_s2;
    if (bVar2) {
      uVar5 = *(undefined4 *)(iVar1 + 0xc);
    }
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,uVar5),CONCAT44(extraout_s1,fVar3),2);
    *(int *)(iVar1 + 0xc) = (int)uVar4;
    if (bVar2) {
      return;
    }
  }
  func_0x00e899f0();
  return;
}
