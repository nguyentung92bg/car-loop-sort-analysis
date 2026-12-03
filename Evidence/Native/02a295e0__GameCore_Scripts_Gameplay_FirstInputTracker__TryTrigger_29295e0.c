/* IL2CPP: _GameCore.Scripts.Gameplay.FirstInputTracker$$TryTrigger
void _GameCore_Scripts_Gameplay_FirstInputTracker__TryTrigger (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.FirstInputTracker$$TryTrigger
   void _GameCore_Scripts_Gameplay_FirstInputTracker__TryTrigger (const MethodInfo* method); */

void _GameCore_Scripts_Gameplay_FirstInputTracker__TryTrigger_29295e0(void)

{
  undefined *puVar1;
  long lVar2;
  char *pcVar3;
  
  if ((bRam000000000646d952 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717b8);
                    /* try { // try from 02a29604 to 02b2969b has its CatchHandler @ 02a297cc */
    bRam000000000646d952 = 1;
  }
  if (cRam000000000646d985 == '\0') {
    FUN_028c25b8(PTR_DAT_060730b0);
    cRam000000000646d985 = '\x01';
  }
  puVar1 = PTR_DAT_060730b0;
  pcVar3 = *(char **)(*(long *)PTR_DAT_060730b0 + 0xb8);
  if (*pcVar3 == '\0') {
    if (cRam000000000646d989 == '\0') {
      FUN_028c25b8(PTR_DAT_060730b0);
      cRam000000000646d989 = '\x01';
      pcVar3 = *(char **)(*(long *)puVar1 + 0xb8);
    }
    *pcVar3 = '\x01';
    puVar1 = PTR_DAT_060717b8;
    lVar2 = *(long *)PTR_DAT_060717b8;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x88);
                    /* try { // try from 02a2969c to 02b296a7 has its CatchHandler @ 02a29594 */
    if (lVar2 != 0) {
                    /* try { // try from 02a296a8 to 02b296af has its CatchHandler @ 02a29794 */
                    /* WARNING: Could not recover jumptable at 0x02a296b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
      return;
    }
  }
  return;
}

