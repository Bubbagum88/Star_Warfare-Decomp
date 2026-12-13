// UIItemStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvGameItem_o* UIItemStorage__Replace (UIItemStorage_o* __this, int32_t slot, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x405c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIItemStorage::Replace(UIItemStorage *__this,int slot,InvGameItem *item,void *method)

{
  code *pcVar1;
  undefined8 in_d16;
  undefined8 in_d18;
  
  VectorHalvingAdd(in_d16,in_d18,2,0);
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}
