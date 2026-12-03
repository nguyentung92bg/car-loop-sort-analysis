/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Undo.Undo$$OnUndoConfirmed
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo__OnUndoConfirmed (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Undo.Undo$$OnUndoConfirmed
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo__OnUndoConfirmed
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo__OnUndoConfirmed_2a1e8e8
               (long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06071e78;
                    /* try { // try from 02b1e8fc to 02c1e903 has its CatchHandler @ 02b1e9d4 */
  if ((bRam000000000646e21a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071e78);
    bRam000000000646e21a = 1;
  }
                    /* try { // try from 02b1e91c to 02c1e923 has its CatchHandler @ 02b1e9c8 */
                    /* try { // try from 02b1e924 to 02c1e997 has its CatchHandler @ 02b1e9d8 */
  _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__Use_2bf1ea4(param_1,0);
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_Audio_AudioSystem__PlaySoundEffectOneShot_298a1f0
              (0x3f800000,0x3f800000,**(long **)(*(long *)puVar1 + 0xb8),9,0);
                    /* WARNING: Could not recover jumptable at 0x02b1e960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

