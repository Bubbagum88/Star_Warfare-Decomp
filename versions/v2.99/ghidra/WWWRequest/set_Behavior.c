// WWWRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WWWRequest__set_Behavior (WWWRequest_o* __this, WWWBehaviorScript_o* value, const MethodInfo* method);
// RVA 0xb32568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::set_Behavior(WWWRequest *__this,WWWBehaviorScript *value,void *method)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int unaff_r5;
  uint extraout_r12;
  uint in_r12;
  char in_OV;
  undefined4 in_cr0;
  
  iVar2 = (int)&value->klass + unaff_r5 >> 0x20;
  iVar1 = in_r3 >> 0x20;
  do {
    iVar2 = func_0x00808958(iVar1,iVar2 + (in_r12 >> 2 | in_r12 << 0x1e));
    in_r12 = extraout_r12;
    while (unaff_r5 < 0) {
      do {
      } while (in_OV != '\0');
      in_OV = SBORROW4(iVar2,iVar2 << 0x1a);
      coprocessor_loadlong(0,in_cr0,in_r12);
      in_r12 = in_r12 - 0xbc;
    }
    iVar1 = (iVar2 << 0x1a) >> 1;
  } while( true );
}
