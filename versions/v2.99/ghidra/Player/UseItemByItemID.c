// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__UseItemByItemID (Player_o* __this, uint8_t itemID, float hpRate, const MethodInfo* method);
// RVA 0x3031b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UseItemByItemID(Player *__this,byte itemID,float hpRate,void *method)

{
  ItemFactory *__this_00;
  Item *__this_01;
  
  __this_00 = ItemFactory::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (ItemFactory *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = ItemFactory::CreateItem(__this_00,itemID,(void *)0x0);
  if (__this_01 == (Item *)0x0) {
    func_0x00bbf674();
    Item::LoadConfig((Item *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    Item::LoadConfig(__this_01,(void *)0x0);
  }
                    /* WARNING: Could not recover jumptable at 0x00313240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this_01->klass + 0xdc))
            (__this_01,__this,method,*(undefined4 *)((int)__this_01->klass + 0xe0));
  return;
}
