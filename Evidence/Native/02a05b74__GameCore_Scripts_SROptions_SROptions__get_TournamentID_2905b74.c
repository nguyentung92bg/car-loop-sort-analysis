/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_TournamentID
int32_t _GameCore_Scripts_SROptions_SROptions__get_TournamentID (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_TournamentID
   int32_t _GameCore_Scripts_SROptions_SROptions__get_TournamentID
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__get_TournamentID_2905b74(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646d817 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060729c0);
    bRam000000000646d817 = 1;
  }
  puVar2 = PTR_DAT_060729c0;
                    /* try { // try from 02a05bb4 to 02b05bcb has its CatchHandler @ 02a05e00 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar2;
                    /* try { // try from 02a05bcc to 02b05df7 has its CatchHandler @ 02a05b28 */
  if (pcRam0000000006480498 == (code *)0x0) {
    pcRam0000000006480498 = (code *)FUN_028c257c(&UNK_0128e7d6);
  }
                    /* WARNING: Could not recover jumptable at 0x05962838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000006480498)(uVar3,0);
  return;
}

