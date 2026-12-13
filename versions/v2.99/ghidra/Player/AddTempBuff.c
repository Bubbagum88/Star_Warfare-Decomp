// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__AddTempBuff (Player_o* __this, int32_t effectType, int32_t duration, float data, const MethodInfo* method);
// RVA 0x3034a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddTempBuff(Player *__this,int effectType,int duration,float data,void *method)

{
  AssistItem *__this_00;
  float val;
  float val_00;
  
  if (cRam00e729d6 == '\0') {
    data = (float)func_0x00b9583c(0x1ef6);
    cRam00e729d6 = '\x01';
  }
  __this_00 = (AssistItem *)func_0x00bcd2dc(data,_DAT_00e65618);
  AssistItem::_ctor(__this_00,0,(void *)0x0);
  if (__this_00 == (AssistItem *)0x0) {
    func_0x00bbf674();
    Item::set_Time((Item *)0x0,duration,(void *)0x0);
    func_0x00bbf674();
    Item::CreateEmptyItem((Item *)0x0,(void *)0x0);
    val_00 = (float)func_0x00bbf674();
    Item::AddEffect((Item *)0x0,effectType,val_00,method);
    func_0x00bbf674();
  }
  else {
    Item::set_Time((Item *)__this_00,duration,(void *)0x0);
    Item::CreateEmptyItem((Item *)__this_00,(void *)0x0);
    Item::AddEffect((Item *)__this_00,effectType,val,method);
  }
                    /* WARNING: Could not recover jumptable at 0x003135a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this_00->klass + 0xdc))
            (__this_00,__this,0,*(undefined4 *)((int)__this_00->klass + 0xe0));
  return;
}
