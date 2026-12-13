// UIMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIMesh__Add (UIMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xfe224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Add(UIMesh *__this,Sprite *sprite,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1e);
    (*(code *)*puStack_10)(uStack_14,sprite);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar1;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar2 + 0x24) != 0) {
    uVar1 = func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_3c)
              (uVar1,uStack_40,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_14,
               puStack_3c);
  }
  return;
}
