/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$UpgradeBonusBankStages
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__UpgradeBonusBankStages (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$UpgradeBonusBankStages
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__UpgradeBonusBankStages
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__UpgradeBonusBankStages_2ab5e94
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_0606d978;
  if ((bRam000000000646e6dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e6dc = 1;
  }
                    /* try { // try from 02bb5ed0 to 02cb5ed3 has its CatchHandler @ 02bb5ee0 */
                    /* try { // try from 02bb5ed4 to 02cb5efb has its CatchHandler @ 02bb5c58 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb5e18 with catch @ 02bb5edc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb5ed0 with catch @ 02bb5ee0
                        */
  iVar1 = 0;
  if (*(int *)(param_1 + 0x74) != 0) {
    iVar1 = (*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68)) / *(int *)(param_1 + 0x74);
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb5db4 with catch @ 02bb5ee4
                        */
  uStack_28 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_28,iVar1,*(undefined8 *)puVar2);
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__AddBonusBankStages_2ab5d20
            (param_1,uStack_28);
                    /* try { // try from 02bb5efc to 02cb5eff has its CatchHandler @ 02bb5f0c */
  return;
}

