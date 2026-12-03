/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_321796C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, int32_t index, Il2CppObject* data, const MethodInfo_321796C* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__Initialize_object__321796c
               (long param_1,undefined4 param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  if ((bRam00000000064713d0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06097028);
    FUN_028c25b8(PTR_DAT_06097030);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam00000000064713d0 = 1;
  }
  if (param_3 != (long *)0x0) {
                    /* try { // try from 033179cc to 034179cf has its CatchHandler @ 033179dc */
                    /* try { // try from 033179d0 to 03417a0b has its CatchHandler @ 033173c0 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06097030 + 0x130);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033179cc with catch @ 033179dc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0331787c with catch @ 033179e0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033177b0 with catch @ 033179e4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033178ac with catch @ 033179e8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033176e0 with catch @ 033179ec
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033177d0 with catch @ 033179f0
                        */
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06097030))
    {
                    /* try { // try from 03317a0c to 03417a0f has its CatchHandler @ 03317a1c */
      *(undefined4 *)(param_1 + 0xa0) = param_2;
      *(long **)(param_1 + 0x98) = param_3;
      thunk_FUN_028d9024();
                    /* catch() { ... } // from try @ 03317a0c with catch @ 03317a1c */
      _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__CacheValues_2b18708
                (param_1,0);
      _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__InitializeUI_2b18970
                (param_1,0);
      if ((*(long *)(param_1 + 0x30) != 0) &&
         (lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 0x100), lVar3 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar3,0);
        if (*(long *)(param_1 + 0x30) != 0) {
          lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
                    /* try { // try from 03317a5c to 03417a83 has its CatchHandler @ 03317a98 */
          uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc
                    (uVar4,param_1,*(undefined8 *)PTR_DAT_06097028,0);
          if (lVar3 != 0) {
            uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar4,uVar4,0);
            lVar3 = *(long *)(lVar3 + 0x10);
            if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000648113c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
              bRam000000000648113c = 1;
            }
            lVar5 = *(long *)(lVar3 + 0x18);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 0x10);
              lVar8 = *(long *)PTR_DAT_060e05e0;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              if (lVar6 != 0) {
                uVar2 = *(uint *)(lVar5 + 0x18);
                if (uVar2 < *(uint *)(lVar6 + 0x18)) {
                  *(uint *)(lVar5 + 0x18) = uVar2 + 1;
                  puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar2 * 8 + 0x20);
                  *puVar7 = uVar4;
                  thunk_FUN_028d9024(puVar7,uVar4);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar5,uVar4,
                             *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                }
                *(undefined1 *)(lVar3 + 0x28) = 1;
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

