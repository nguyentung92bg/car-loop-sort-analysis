/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$GetNewCardCount
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetNewCardCount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, System_Collections_Generic_List_string__o* pulledCards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$GetNewCardCount
   int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetNewCardCount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this,
   System_Collections_Generic_List_string__o* pulledCards, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetNewCardCount_2b38910
              (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  
                    /* try { // try from 02c38910 to 02d38917 has its CatchHandler @ 02c38934 */
                    /* try { // try from 02c38918 to 02d3891b has its CatchHandler @ 02c38924 */
                    /* try { // try from 02c3891c to 02d3891f has its CatchHandler @ 02c38934 */
                    /* try { // try from 02c38920 to 02d3894b has its CatchHandler @ 02c38774 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c38918 with catch @ 02c38924
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c38844 with catch @ 02c38928
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3885c with catch @ 02c3892c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c38880 with catch @ 02c38930
                        */
  if ((bRam000000000646eb50 & 1) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c38910 with catch @ 02c38934
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3891c with catch @ 02c38934
                        */
    FUN_028c25b8(PTR_DAT_06072fc0);
    FUN_028c25b8(PTR_DAT_0606d970);
                    /* try { // try from 02c3894c to 02d3894f has its CatchHandler @ 02c38970 */
                    /* try { // try from 02c38950 to 02d38977 has its CatchHandler @ 02c38774 */
    FUN_028c25b8(PTR_DAT_0606f758);
    bRam000000000646eb50 = 1;
  }
  puVar2 = PTR_DAT_06072fc0;
  puVar1 = PTR_DAT_0606f758;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x18) < 1)) {
    iVar5 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 02c3894c with catch @ 02c38970 */
                    /* try { // try from 02c38978 to 02d3897f has its CatchHandler @ 02c38994 */
                    /* try { // try from 02c38980 to 02d3898b has its CatchHandler @ 02c38774 */
    iVar5 = 0;
    iVar6 = 0;
    do {
                    /* try { // try from 02c3898c to 02d38993 has its CatchHandler @ 02c38994 */
      lVar7 = *(long *)(param_1 + 0x28);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c38978 with catch @ 02c38994
                       catch(type#2 @ 00000000) { ... } // from try @ 02c3898c with catch @ 02c38994
                        */
      uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (param_2,iVar6,*(undefined8 *)puVar1);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                        (lVar7,uVar4,*(undefined8 *)puVar2);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + (~uVar3 & 1);
    } while (iVar6 < *(int *)(param_2 + 0x18));
  }
  return iVar5;
}

