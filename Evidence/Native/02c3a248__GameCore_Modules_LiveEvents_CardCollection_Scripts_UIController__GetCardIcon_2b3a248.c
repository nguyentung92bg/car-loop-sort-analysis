/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$GetCardIcon
UnityEngine_GameObject_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__GetCardIcon (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_StylizedContents_CardInfo_o* cardInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$GetCardIcon
   UnityEngine_GameObject_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__GetCardIcon
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_StylizedContents_CardInfo_o* cardInfo, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__GetCardIcon_2b3a248
          (long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  
  if ((bRam000000000646eb5d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ee08);
                    /* try { // try from 02c3a27c to 02d3a33f has its CatchHandler @ 02c3a27c
                       catch() { ... } // from try @ 02c3a27c with catch @ 02c3a27c
                       catch() { ... } // from try @ 02c3a388 with catch @ 02c3a27c
                       catch() { ... } // from try @ 02c3a3b8 with catch @ 02c3a27c
                       catch() { ... } // from try @ 02c3a3e0 with catch @ 02c3a27c
                       catch() { ... } // from try @ 02c3a410 with catch @ 02c3a27c */
    FUN_028c25b8(PTR_DAT_0607ee10);
    FUN_028c25b8(PTR_DAT_0607ee18);
    FUN_028c25b8(PTR_DAT_06076060);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607edf8);
    FUN_028c25b8(PTR_DAT_0607ee20);
    FUN_028c25b8(PTR_DAT_0607ee28);
    FUN_028c25b8(PTR_DAT_0607ee00);
    FUN_028c25b8(PTR_DAT_0607ee30);
    bRam000000000646eb5d = 1;
  }
  if ((param_2 != 0) && (*(long *)(param_1 + 0x38) != 0)) {
    uVar3 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                      (*(long *)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x10),
                       *(undefined8 *)PTR_DAT_0607ee10);
    if ((uVar3 & 1) == 0) {
      lVar7 = *(long *)(param_1 + 0x38);
      uVar8 = *(undefined8 *)(param_2 + 0x10);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607ee30);
      System_Collections_Generic_Queue_object____ctor_388bcd0(uVar4,*(undefined8 *)PTR_DAT_0607ee28)
      ;
      if (lVar7 == 0) goto LAB_02c3a430;
                    /* try { // try from 02c3a340 to 02d3a347 has its CatchHandler @ 02c3a3c0 */
                    /* try { // try from 02c3a354 to 02d3a387 has its CatchHandler @ 02c3a3c4 */
      System_Collections_Generic_Dictionary_object__object___Add_474df7c
                (lVar7,uVar8,uVar4,*(undefined8 *)PTR_DAT_0607ee08);
    }
    puVar2 = PTR_DAT_0607ee18;
    if (*(long *)(param_1 + 0x38) != 0) {
      lVar7 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                        (*(long *)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x10),
                         *(undefined8 *)PTR_DAT_0607ee18);
      if (lVar7 != 0) {
        if (*(int *)(lVar7 + 0x20) == 0) {
          uVar8 = *(undefined8 *)(param_2 + 0x20);
                    /* try { // try from 02c3a388 to 02d3a3b3 has its CatchHandler @ 02c3a27c */
          uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
          if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
          }
                    /* try { // try from 02c3a3b4 to 02d3a3b7 has its CatchHandler @ 02c3a3bc */
                    /* try { // try from 02c3a3b8 to 02d3a3db has its CatchHandler @ 02c3a27c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3a3b4 with catch @ 02c3a3bc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3a340 with catch @ 02c3a3c0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3a354 with catch @ 02c3a3c4
                        */
          uVar4 = UnityEngine_Object__Instantiate_object__31af74c
                            (uVar8,uVar4,*(undefined8 *)PTR_DAT_06076060);
                    /* try { // try from 02c3a3dc to 02d3a3df has its CatchHandler @ 02c3a400 */
                    /* try { // try from 02c3a3e0 to 02d3a407 has its CatchHandler @ 02c3a27c */
          if ((*(long *)(param_1 + 0x38) == 0) ||
             (lVar7 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                                (*(long *)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x10),
                                 *(undefined8 *)puVar2), lVar7 == 0)) goto LAB_02c3a430;
          System_Collections_Generic_Queue_object___Enqueue_388c298
                    (lVar7,uVar4,*(undefined8 *)PTR_DAT_0607ee20);
        }
                    /* catch() { ... } // from try @ 02c3a3dc with catch @ 02c3a400 */
                    /* try { // try from 02c3a408 to 02d3a40f has its CatchHandler @ 02c3a424 */
                    /* try { // try from 02c3a410 to 02d3a41b has its CatchHandler @ 02c3a27c */
        if ((*(long *)(param_1 + 0x38) != 0) &&
           (lVar7 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                              (*(long *)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x10),
                               *(undefined8 *)puVar2), lVar7 != 0)) {
                    /* try { // try from 02c3a41c to 02d3a423 has its CatchHandler @ 02c3a424 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c3a408 with catch @ 02c3a424
                       catch(type#2 @ 00000000) { ... } // from try @ 02c3a41c with catch @ 02c3a424
                        */
                    /* try { // try from 02c3a428 to 02d3a4eb has its CatchHandler @ 02c3a428
                       catch() { ... } // from try @ 02c3a428 with catch @ 02c3a428
                       catch() { ... } // from try @ 02c3a534 with catch @ 02c3a428
                       catch() { ... } // from try @ 02c3a564 with catch @ 02c3a428
                       catch() { ... } // from try @ 02c3a58c with catch @ 02c3a428
                       catch() { ... } // from try @ 02c3a5bc with catch @ 02c3a428 */
          if (*(int *)(lVar7 + 0x20) != 0) {
            lVar6 = *(long *)(lVar7 + 0x10);
            if (lVar6 != 0) {
              if (*(uint *)(lVar6 + 0x18) <= *(uint *)(lVar7 + 0x18)) goto LAB_0398c4c0;
              puVar5 = (undefined8 *)(lVar6 + (long)(int)*(uint *)(lVar7 + 0x18) * 8 + 0x20);
              uVar4 = *puVar5;
              *puVar5 = 0;
              thunk_FUN_028d9024(puVar5,0);
              if (*(long *)(lVar7 + 0x10) != 0) {
                iVar9 = *(int *)(lVar7 + 0x18) + 1;
                iVar1 = 0;
                if (iVar9 != *(int *)(*(long *)(lVar7 + 0x10) + 0x18)) {
                  iVar1 = iVar9;
                }
                iVar9 = (int)_UNK_0127ee20;
                uVar3 = (ulong)_UNK_0127ee20 >> 0x20;
                *(int *)(lVar7 + 0x18) = iVar1;
                *(ulong *)(lVar7 + 0x20) =
                     CONCAT44((int)((ulong)*(undefined8 *)(lVar7 + 0x20) >> 0x20) + (int)uVar3,
                              (int)*(undefined8 *)(lVar7 + 0x20) + iVar9);
                return uVar4;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          System_Collections_Generic_Queue_object___ThrowForEmptyQueue_388c890
                    (lVar7,*(undefined8 *)
                            (*(long *)(*(long *)(*(long *)PTR_DAT_0607edf8 + 0x20) + 0xc0) + 0x68));
LAB_0398c4c0:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
      }
    }
  }
LAB_02c3a430:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

