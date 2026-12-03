/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$GetProductInfo
_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetProductInfo (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, int32_t passType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$GetProductInfo
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetProductInfo
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, int32_t passType, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetProductInfo_2ab5c1c
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0607c838;
                    /* try { // try from 02bb5c40 to 02cb5c4b has its CatchHandler @ 02bb5774 */
  if ((bRam000000000646e6da & 1) == 0) {
                    /* try { // try from 02bb5c4c to 02cb5c53 has its CatchHandler @ 02bb5c54 */
    FUN_028c25b8(PTR_DAT_0607c840);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bb5c18 with catch @ 02bb5c54
                       catch(type#2 @ 00000000) { ... } // from try @ 02bb5c4c with catch @ 02bb5c54
                        */
                    /* try { // try from 02bb5c58 to 02cb5db3 has its CatchHandler @ 02bb5c58
                       catch() { ... } // from try @ 02bb5c58 with catch @ 02bb5c58
                       catch() { ... } // from try @ 02bb5e50 with catch @ 02bb5c58
                       catch() { ... } // from try @ 02bb5ed4 with catch @ 02bb5c58
                       catch() { ... } // from try @ 02bb5f6c with catch @ 02bb5c58 */
    FUN_028c25b8(PTR_DAT_0607c7f8);
    FUN_028c25b8(PTR_DAT_0607c848);
    FUN_028c25b8(PTR_DAT_0607c838);
    bRam000000000646e6da = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_0607c7f8;
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_2;
    puVar2 = PTR_DAT_0607c848;
    lVar6 = *(long *)(param_1 + 0x60);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      plVar5 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                 (lVar6,uVar4,*(undefined8 *)PTR_DAT_0607c840);
      if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02bb5d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar5 + 0x238))(plVar5,*(undefined8 *)(*plVar5 + 0x240));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

