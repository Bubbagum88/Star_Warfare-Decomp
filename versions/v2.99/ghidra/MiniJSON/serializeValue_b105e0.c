// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MiniJSON__serializeValue (Il2CppObject* __this, Il2CppObject* value, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0xb105e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeValue
               (void *__this,void *value,System_Text_StringBuilder *builder,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 unaff_r4;
  int unaff_r6;
  char in_OV;
  undefined1 uStack0000008c;
  
  bVar1 = *(byte *)((int)value + 0x1a);
  if ((int)__this < 0 != (bool)in_OV) {
    *(undefined2 *)(lastDecodeSuccessful + 6) = unaff_r4;
    *(undefined2 *)((code *)(uint)bVar1 + 4) = unaff_r4;
    uRame591101a = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRame591104e = SUB42(&uStack0000008c,0);
  *(short *)(unaff_r6 + 0x3e) = (short)unaff_r6;
                    /* WARNING: Jumptable at 0x00b20cc4 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(uint)bVar1)();
  return (bool)uVar2;
}
