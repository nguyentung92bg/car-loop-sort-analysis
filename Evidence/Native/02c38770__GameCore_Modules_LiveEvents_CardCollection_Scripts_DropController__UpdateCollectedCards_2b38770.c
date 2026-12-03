/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$UpdateCollectedCards
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__UpdateCollectedCards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$UpdateCollectedCards
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__UpdateCollectedCards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__UpdateCollectedCards_2b38770
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
                    /* try { // try from 02c38774 to 02d38843 has its CatchHandler @ 02c38774
                       catch() { ... } // from try @ 02c38774 with catch @ 02c38774
                       catch() { ... } // from try @ 02c388e4 with catch @ 02c38774
                       catch() { ... } // from try @ 02c38920 with catch @ 02c38774
                       catch() { ... } // from try @ 02c38950 with catch @ 02c38774
                       catch() { ... } // from try @ 02c38980 with catch @ 02c38774 */
  if ((bRam000000000646eb48 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ecd8);
    FUN_028c25b8(PTR_DAT_0607ece0);
    FUN_028c25b8(PTR_DAT_0607ece8);
    FUN_028c25b8(PTR_DAT_0607ecf0);
    FUN_028c25b8(PTR_DAT_06072ff0);
    FUN_028c25b8(PTR_DAT_0607ecf8);
    bRam000000000646eb48 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar4 = System_Collections_Generic_Dictionary_object__object___get_Values_474ddac
                        (*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_0607ecd8),
     puVar3 = PTR_DAT_0607ece8, puVar2 = PTR_DAT_0607ece0, puVar1 = PTR_DAT_06072ff0, lVar4 != 0)) {
    System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator_3c5f008
              (&uStack_48,lVar4,*(undefined8 *)PTR_DAT_0607ecf8);
    while( true ) {
      uVar5 = System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext_48af93c
                        (&uStack_48,*(undefined8 *)puVar3);
      lVar4 = lStack_38;
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose_48af938
                  (&uStack_48,*(undefined8 *)puVar2);
                    /* try { // try from 02c38880 to 02d388e3 has its CatchHandler @ 02c38930 */
        return;
      }
                    /* try { // try from 02c38844 to 02d3884b has its CatchHandler @ 02c38928 */
      if (lStack_38 == 0) break;
      uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsCollected_2b7984c
                        (lStack_38,0);
      if ((uVar5 & 1) != 0) {
                    /* try { // try from 02c3885c to 02d3886b has its CatchHandler @ 02c3892c */
        if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_HashSet_object___Add_4ad4be4
                  (*(long *)(param_1 + 0x28),*(undefined8 *)(lVar4 + 0x10),*(undefined8 *)puVar1);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

