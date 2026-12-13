// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__ChangeTarget (Enemy_o* __this, UnityEngine_Vector3_o target, int32_t targetCode, bool fly, const MethodInfo* method);
// RVA 0x21d970

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::ChangeTarget(Enemy *__this,UnityEngine_Vector3 target,int targetCode,bool fly,
                        void *method)

{
  UnityEngine_Transform *unaff_r9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined1 auStack_178 [360];
  
  coprocessor_function(0xf,0xf,6,in_cr15,in_cr1,in_cr0);
  __this->klass = method;
  __this->monitor = (void *)((int)__this >> 0x20);
  __this->enemyObject = (UnityEngine_GameObject *)(targetCode << 2);
  __this->enemyTransform = unaff_r9;
  coprocessor_store(0,in_cr13,auStack_178);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
