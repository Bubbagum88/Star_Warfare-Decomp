// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__set_TeamSkills (GameWorld_o* __this, TeamSkill_o* value, const MethodInfo* method);
// RVA 0x158f10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_TeamSkills(GameWorld *__this,TeamSkill *value,void *method)

{
  ushort uVar1;
  int in_r3;
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r5 >> 0x20 == 0) {
    uVar1 = *(ushort *)(unaff_r6 + 0x2a);
    *(char *)((int)value * 8) = (char)unaff_r4;
    *(undefined1 *)((int)value * 8) = (char)(undefined1 *)((int)value * 8);
    *(uint *)(in_r3 + unaff_r6) = (uint)uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)&value->klass = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
