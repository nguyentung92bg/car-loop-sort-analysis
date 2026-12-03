/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$RemoveAllListeners
void _GameCore_Scripts_Ads_UI_NoAdsPanel__RemoveAllListeners (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$RemoveAllListeners
   void _GameCore_Scripts_Ads_UI_NoAdsPanel__RemoveAllListeners
   (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_UI_NoAdsPanel__RemoveAllListeners_298c720(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a8c728 to 02b8c72b has its CatchHandler @ 02a8c730 */
                    /* try { // try from 02a8c72c to 02b8c74f has its CatchHandler @ 02a8c540 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8c728 with catch @ 02a8c730
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8c694 with catch @ 02a8c734
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8c6d8 with catch @ 02a8c738
                        */
  if ((bRam000000000646dce0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02a8c750 to 02b8c753 has its CatchHandler @ 02a8c77c */
    bRam000000000646dce0 = 1;
  }
                    /* try { // try from 02a8c754 to 02b8c78b has its CatchHandler @ 02a8c540 */
  _GameCore_Scripts_UI_Panel_Panel__RemoveAllListeners_2d23f58(param_1,0);
  uVar7 = *(undefined8 *)(param_1 + 0x58);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02a8c750 with catch @ 02a8c77c */
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar4 & 1) == 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a8c78c with catch @ 02a8c7a8
                       catch(type#2 @ 00000000) { ... } // from try @ 02a8c7a0 with catch @ 02a8c7a8
                        */
    return;
  }
                    /* try { // try from 02a8c78c to 02b8c793 has its CatchHandler @ 02a8c7a8 */
  if ((*(long *)(param_1 + 0x58) == 0) ||
     (lVar5 = *(long *)(*(long *)(param_1 + 0x58) + 0x100), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(0,0);
  }
  if ((bRam000000000648113e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060e0618,0);
    FUN_028c25b8(PTR_DAT_060e0620);
    FUN_028c25b8(PTR_DAT_060e05e8);
    bRam000000000648113e = 1;
  }
  puVar3 = PTR_DAT_060e0620;
  puVar2 = PTR_DAT_060e05e8;
  lVar6 = *(long *)(lVar5 + 0x18);
  if (lVar6 != 0) {
    iVar1 = *(int *)(lVar6 + 0x18);
    *(undefined4 *)(lVar6 + 0x18) = 0;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
    }
    uVar8 = *(undefined8 *)(lVar5 + 0x10);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Collections_Generic_List_object____ctor_35b30e4(uVar7,uVar8,*(undefined8 *)puVar3);
    *(undefined8 *)(lVar5 + 0x20) = uVar7;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x20),uVar7);
    *(undefined1 *)(lVar5 + 0x28) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

