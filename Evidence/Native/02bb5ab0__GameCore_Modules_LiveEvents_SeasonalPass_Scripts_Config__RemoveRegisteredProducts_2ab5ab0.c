/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$RemoveRegisteredProducts
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__RemoveRegisteredProducts (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$RemoveRegisteredProducts
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__RemoveRegisteredProducts
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__RemoveRegisteredProducts_2ab5ab0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646e6d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c818);
    FUN_028c25b8(PTR_DAT_0607c820);
    FUN_028c25b8(PTR_DAT_0607c828);
    FUN_028c25b8(PTR_DAT_0607c830);
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646e6d9 = 1;
  }
  puVar3 = PTR_DAT_0607c820;
  puVar2 = PTR_DAT_0607c818;
  puVar1 = PTR_DAT_060713f8;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_0607c830);
    while( true ) {
      uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_38,*(undefined8 *)puVar3);
      if ((uVar4 & 1) == 0) {
                    /* try { // try from 02bb5b84 to 02cb5b87 has its CatchHandler @ 02bb5ba0 */
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)puVar2);
                    /* try { // try from 02bb5b88 to 02cb5b8f has its CatchHandler @ 02bb5774 */
                    /* try { // try from 02bb5b90 to 02cb5b93 has its CatchHandler @ 02bb5ba4 */
                    /* try { // try from 02bb5b94 to 02cb5b97 has its CatchHandler @ 02bb5b9c */
        return;
      }
      if (**(long **)(*(long *)puVar1 + 0xb8) == 0) break;
      _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__UnregisterExternalProduct_29c5a1c
                (**(long **)(*(long *)puVar1 + 0xb8),uStack_28,0);
    }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb5a8c with catch @ 02bb5b98
                       try { // try from 02bb5b98 to 02cb5bbf has its CatchHandler @ 02bb5774 */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb5a80 with catch @ 02bb5b9c
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb5b94 with catch @ 02bb5b9c
                        */
  FUN_028c284c();
}

