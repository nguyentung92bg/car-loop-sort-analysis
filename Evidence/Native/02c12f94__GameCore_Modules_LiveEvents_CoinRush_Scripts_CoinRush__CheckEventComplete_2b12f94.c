/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$CheckEventComplete
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckEventComplete (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, bool animateRewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$CheckEventComplete
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckEventComplete
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, bool animateRewards, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckEventComplete_2b12f94
               (long *param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  
  puVar1 = PTR_DAT_0607dfe8;
  if ((bRam000000000646e9e7 & 1) == 0) {
                    /* try { // try from 02c12fc0 to 02d12fe7 has its CatchHandler @ 02c130ac */
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0607dff0);
                    /* try { // try from 02c12ff0 to 02d12ff7 has its CatchHandler @ 02c130a8 */
    FUN_028c25b8(PTR_DAT_0607dfe8);
                    /* try { // try from 02c12ff8 to 02d1307f has its CatchHandler @ 02c12dd0 */
    bRam000000000646e9e7 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_1);
    iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if ((iVar2 == 3) &&
       (uVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8
                          (param_1), (uVar4 & 1) != 0)) {
      lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward_2b122c4
                        (param_1);
      plVar8 = (long *)(lVar3 + 0x18);
      *plVar8 = lVar5;
      thunk_FUN_028d9024(plVar8,lVar5);
      if ((*plVar8 != 0) &&
         (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__ClaimAll_2b13138
                    (param_1,param_2 & 1), (param_2 & 1) != 0)) {
                    /* try { // try from 02c13080 to 02d13083 has its CatchHandler @ 02c130a4 */
                    /* try { // try from 02c13084 to 02d13087 has its CatchHandler @ 02c130a0 */
                    /* try { // try from 02c13088 to 02d1308b has its CatchHandler @ 02c12dd0 */
                    /* try { // try from 02c1308c to 02d1308f has its CatchHandler @ 02c13098 */
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
                    /* try { // try from 02c13090 to 02d130bf has its CatchHandler @ 02c12dd0 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1308c with catch @ 02c13098
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c13084 with catch @ 02c130a0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c13080 with catch @ 02c130a4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c12ff0 with catch @ 02c130a8
                        */
        System_Func_UniTask____ctor_4a5557c(uVar6,lVar3,*(undefined8 *)PTR_DAT_0607dff0,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c12fc0 with catch @ 02c130ac
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c12f64 with catch @ 02c130b0
                        */
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713e0);
                    /* try { // try from 02c130c0 to 02d130c3 has its CatchHandler @ 02c130d4 */
        _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar7,uVar6,0,0);
                    /* catch() { ... } // from try @ 02c130c0 with catch @ 02c130d4 */
        if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar7,1,1,0);
                    /* try { // try from 02c1310c to 02d13133 has its CatchHandler @ 02c13148 */
                    /* WARNING: Could not recover jumptable at 0x02c13118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
        return;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

