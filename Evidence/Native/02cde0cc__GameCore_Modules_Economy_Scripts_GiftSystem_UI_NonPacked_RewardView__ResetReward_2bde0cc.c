/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$ResetReward
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__ResetReward (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$ResetReward
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__ResetReward
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__ResetReward_2bde0cc
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646f0d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076b40);
    FUN_028c25b8(PTR_DAT_06076b48);
    FUN_028c25b8(PTR_DAT_06076b50);
    FUN_028c25b8(PTR_DAT_06076b58);
    FUN_028c25b8(PTR_DAT_06076b60);
    FUN_028c25b8(PTR_DAT_0607be38);
    bRam000000000646f0d1 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  lVar3 = *(long *)(param_1 + 0x70);
                    /* try { // try from 02cde144 to 02dde153 has its CatchHandler @ 02cde154 */
  if (lVar3 != 0) {
    if (0 < *(int *)(lVar3 + 0x18)) {
                    /* catch() { ... } // from try @ 02cddfb0 with catch @ 02cde154
                       catch() { ... } // from try @ 02cde144 with catch @ 02cde154 */
                    /* try { // try from 02cde158 to 02dde15b has its CatchHandler @ 02cde164 */
                    /* try { // try from 02cde15c to 02dde167 has its CatchHandler @ 02cddc54 */
                    /* catch() { ... } // from try @ 02cde158 with catch @ 02cde164 */
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_38,lVar3,*(undefined8 *)PTR_DAT_06076b60);
      puVar2 = PTR_DAT_06076b48;
      while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_38,*(undefined8 *)puVar2), (uVar4 & 1) != 0) {
        _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_28,1,0)
        ;
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_38,*(undefined8 *)PTR_DAT_06076b40);
    }
    lVar3 = *(long *)(param_1 + 0x70);
    if (lVar3 != 0) {
      iVar1 = *(int *)(lVar3 + 0x18);
      *(undefined4 *)(lVar3 + 0x18) = 0;
      *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x10),0,iVar1,0);
      }
    }
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x78),0);
  return;
}

