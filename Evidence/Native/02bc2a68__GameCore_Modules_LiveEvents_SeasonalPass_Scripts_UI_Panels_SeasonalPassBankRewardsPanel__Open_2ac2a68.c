/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__Open (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__Open
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o*
   __this, System_Action_o* callback, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__Open_2ac2a68
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607cb38;
  if ((bRam000000000646e754 & 1) == 0) {
                    /* try { // try from 02bc2a98 to 02cc2a9f has its CatchHandler @ 02bc2ad8 */
    FUN_028c25b8(PTR_DAT_0607cb38);
    bRam000000000646e754 = 1;
  }
                    /* try { // try from 02bc2ab0 to 02cc2abb has its CatchHandler @ 02bc2ad4 */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
                    /* try { // try from 02bc2ad0 to 02cc2ad3 has its CatchHandler @ 02bc2aec */
  uStack_58 = param_1;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc2ab0 with catch @ 02bc2ad4
                       try { // try from 02bc2ad4 to 02cc2b0b has its CatchHandler @ 02bc27bc */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc2a98 with catch @ 02bc2ad8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc2864 with catch @ 02bc2adc
                        */
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = param_2;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc2824 with catch @ 02bc2ae0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc286c with catch @ 02bc2ae4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc283c with catch @ 02bc2ae8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc2ad0 with catch @ 02bc2aec
                        */
  thunk_FUN_028d9024(&uStack_50,param_2);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc2968 with catch @ 02bc2af0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc288c with catch @ 02bc2af4
                        */
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02bc2b0c to 02cc2b23 has its CatchHandler @ 02bc2c00 */
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__Open_d__18__MoveNext_2ac3748
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
                    /* try { // try from 02bc2b24 to 02cc2bef has its CatchHandler @ 02bc27bc */
  return;
}

