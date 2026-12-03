/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Stage$$get_CollectedCardCount
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_CollectedCardCount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Stage$$get_CollectedCardCount
   int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_CollectedCardCount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage_o* __this, const MethodInfo* method);
    */

int _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_CollectedCardCount_2b32470
              (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  if ((bRam000000000646eb56 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06074248);
    bRam000000000646eb56 = 1;
  }
  puVar1 = PTR_DAT_06074248;
  lVar3 = *(long *)(param_1 + 0x18);
  if (lVar3 != 0) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar5) {
                    /* catch() { ... } // from try @ 02c32404 with catch @ 02c32500
                       catch() { ... } // from try @ 02c324f0 with catch @ 02c32500 */
                    /* try { // try from 02c32504 to 02d32507 has its CatchHandler @ 02c32510 */
                    /* try { // try from 02c32508 to 02d32513 has its CatchHandler @ 02c32300 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c32504 with catch @ 02c32510
                        */
        return iVar4;
      }
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar5,*(undefined8 *)puVar1);
      if (lVar3 == 0) break;
      iVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
                        (lVar3,0);
      lVar3 = *(long *)(param_1 + 0x18);
                    /* try { // try from 02c324f0 to 02d324ff has its CatchHandler @ 02c32500 */
      iVar4 = iVar2 + iVar4;
      iVar5 = iVar5 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

