/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetRarity
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetRarity (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, int32_t rarity, bool isUnlocked, bool isGolden, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetRarity
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetRarity
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, int32_t rarity,
   bool isUnlocked, bool isGolden, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetRarity_2b4a4f4
               (long param_1,int param_2,uint param_3,uint param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
                    /* try { // try from 02c4a504 to 02d4a50f has its CatchHandler @ 02c4a9b8 */
  if ((bRam000000000646ebd5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f358);
                    /* try { // try from 02c4a52c to 02d4a52f has its CatchHandler @ 02c4a950 */
                    /* try { // try from 02c4a534 to 02d4a53f has its CatchHandler @ 02c4a9b4 */
    FUN_028c25b8(PTR_DAT_0607f360);
    FUN_028c25b8(PTR_DAT_0607f368);
    bRam000000000646ebd5 = 1;
  }
  lVar3 = *(long *)(param_1 + 0xa0);
                    /* try { // try from 02c4a554 to 02d4a5e7 has its CatchHandler @ 02c4aa04 */
  lVar4 = 0xa8;
  if (param_2 < 5) {
    lVar4 = 0xa0;
  }
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x10) != 0)) {
    lVar6 = *(long *)(param_1 + lVar4);
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(lVar3 + 0x10),lVar6 == lVar3,0);
    lVar4 = *(long *)(param_1 + 0xa8);
    if ((lVar4 != 0) &&
       (((*(long *)(lVar4 + 0x10) != 0 &&
         (UnityEngine_GameObject__SetActive_5868b78(*(long *)(lVar4 + 0x10),lVar6 == lVar4,0),
         puVar2 = PTR_DAT_0607f368, puVar1 = PTR_DAT_0607f360, lVar6 != 0)) &&
        (lVar4 = *(long *)(lVar6 + 0x18), lVar4 != 0)))) {
      iVar5 = 0;
      do {
        if (*(int *)(lVar4 + 0x18) <= iVar5) {
                    /* try { // try from 02c4a650 to 02d4a6d7 has its CatchHandler @ 02c4aa10 */
          return;
        }
        lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar4,iVar5,*(undefined8 *)puVar1);
        if ((lVar4 == 0) ||
           (lVar4 = UnityEngine_Component__get_gameObject_58657f8(lVar4,0), lVar4 == 0)) break;
        UnityEngine_GameObject__SetActive_5868b78(lVar4,iVar5 < param_2,0);
                    /* try { // try from 02c4a5fc to 02d4a603 has its CatchHandler @ 02c4a94c */
        if (iVar5 < param_2) {
                    /* try { // try from 02c4a614 to 02d4a61f has its CatchHandler @ 02c4a948 */
          if ((*(long *)(lVar6 + 0x20) == 0) ||
             (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                                (*(long *)(lVar6 + 0x20),iVar5,*(undefined8 *)puVar2), lVar4 == 0))
          break;
          if ((param_3 & param_4 & 1) == 0) {
            Coffee_UIExtensions_UIShiny__Stop_2cf73e0(lVar4,0);
          }
          else {
            Coffee_UIExtensions_UIShiny__Play_2cf73bc();
          }
        }
        lVar4 = *(long *)(lVar6 + 0x18);
                    /* try { // try from 02c4a634 to 02d4a63f has its CatchHandler @ 02c4aa04 */
        iVar5 = iVar5 + 1;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

