/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$OnGameStatusChanges
void _Project_Scripts_Gameplay_Items_Vehicle__OnGameStatusChanges (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$OnGameStatusChanges
   void _Project_Scripts_Gameplay_Items_Vehicle__OnGameStatusChanges
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, int32_t gameStatus, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Vehicle__OnGameStatusChanges_2b676e4(long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  
                    /* try { // try from 02c676e4 to 02d677af has its CatchHandler @ 02c66f24 */
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646ecc2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ecc2 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
    if ((uVar2 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x02c67758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x758))(param_1,0,1,*(undefined8 *)(*param_1 + 0x760));
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

