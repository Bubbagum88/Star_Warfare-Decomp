// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x519048

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,void *module,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  void *in_stack_ffffffd8;
  
  uVar2 = 0;
  while( true ) {
    if (module == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)module + 0xc) <= (int)uVar2) break;
    if (*(uint *)((int)module + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    AddSprites(__this,ui,frame,(uint)*(byte *)((int)module + uVar2 + 0x10),in_stack_ffffffd8);
    uVar2 = uVar2 + 1;
  }
  return;
}
