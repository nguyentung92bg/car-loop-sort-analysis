/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsAnyStarChestNewlyAffordable
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAnyStarChestNewlyAffordable (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsAnyStarChestNewlyAffordable
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAnyStarChestNewlyAffordable
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAnyStarChestNewlyAffordable_2b30888
               (long param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  
  puVar3 = PTR_DAT_0607e838;
                    /* try { // try from 02c30890 to 02d30917 has its CatchHandler @ 02c30e38 */
  if ((bRam000000000646eb06 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e838);
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_0607e840);
    FUN_028c25b8(PTR_DAT_0607e848);
    bRam000000000646eb06 = 1;
  }
  lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar3);
  puVar4 = PTR_DAT_0607e848;
  if (lVar6 != 0) {
    iVar7 = 0;
    while (*(long *)(lVar6 + 0x60) != 0) {
      iVar1 = *(int *)(*(long *)(lVar6 + 0x60) + 0x18);
      if (iVar1 <= iVar7) {
LAB_02c30980:
                    /* try { // try from 02c30994 to 02d3099f has its CatchHandler @ 02c30d38 */
        return iVar7 < iVar1;
      }
      lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)puVar3);
                    /* try { // try from 02c30924 to 02d3092b has its CatchHandler @ 02c30e1c */
                    /* try { // try from 02c30944 to 02d3094b has its CatchHandler @ 02c30d60 */
      if ((((lVar6 == 0) || (*(long *)(lVar6 + 0x60) == 0)) ||
          (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(lVar6 + 0x60),iVar7,*(undefined8 *)puVar4), lVar6 == 0)) ||
         (*(long *)(param_1 + 0x20) == 0)) break;
      iVar2 = *(int *)(lVar6 + 0x18);
                    /* try { // try from 02c3095c to 02d30967 has its CatchHandler @ 02c30d5c */
      if ((*(int *)(*(long *)(param_1 + 0x20) + 0x68) < iVar2) &&
         (iVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
                            (param_1), iVar2 <= iVar5)) goto LAB_02c30980;
      iVar7 = iVar7 + 1;
      lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)puVar3);
      if (lVar6 == 0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c3097c to 02d30983 has its CatchHandler @ 02c30d3c */
  FUN_028c284c();
}

