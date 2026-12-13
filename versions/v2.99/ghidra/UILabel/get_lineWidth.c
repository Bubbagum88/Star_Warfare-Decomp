// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UILabel__get_lineWidth (UILabel_o* __this, const MethodInfo* method);
// RVA 0x40413c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_lineWidth(UILabel *__this,void *method)

{
  code *pcVar1;
  undefined2 unaff_r6;
  undefined2 *unaff_r7;
  undefined8 in_d16;
  undefined8 in_d18;
  
  *unaff_r7 = unaff_r6;
  VectorHalvingAdd(in_d16,in_d18,2,0);
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}
