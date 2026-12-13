// WWWRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* WWWRequest__ToBase64String (WWWRequest_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xb32580

/* WARNING: Instruction at (ram,0x00b42dec) overlaps instruction at (ram,0x00b42dea)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::ToBase64String(WWWRequest *__this,System_String *text,void *method)

{
  int iVar1;
  int unaff_r5;
  uint extraout_r12;
  uint in_r12;
  uint uVar2;
  char cVar3;
  undefined4 in_cr0;
  
  iVar1 = -0x1a700000;
  *(short *)&__this->klass = (short)__this;
  do {
    cVar3 = SBORROW4((int)text,iVar1);
    uVar2 = in_r12 - 0xbc;
    coprocessor_loadlong(0,in_cr0,in_r12);
    while (iVar1 = (int)text << 0x1a, -1 < unaff_r5) {
      text = (System_String *)
             func_0x00808958(iVar1 >> 1,(int)&text->klass + (uVar2 >> 2 | uVar2 << 0x1e));
      uVar2 = extraout_r12;
    }
    do {
      in_r12 = uVar2;
    } while (cVar3 != '\0');
  } while( true );
}
