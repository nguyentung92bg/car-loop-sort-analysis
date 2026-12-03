/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, System_Action_string__o* onClick, System_String_o* selectedCardId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c771c4) */
/* WARNING: Removing unreachable block (ram,0x02c771cc) */
/* WARNING: Removing unreachable block (ram,0x0334ef98) */
/* WARNING: Removing unreachable block (ram,0x0334efa0) */
/* WARNING: Removing unreachable block (ram,0x0334efcc) */
/* WARNING: Removing unreachable block (ram,0x0334efd0) */
/* WARNING: Removing unreachable block (ram,0x0334efd4) */
/* WARNING: Removing unreachable block (ram,0x0334efd8) */
/* WARNING: Removing unreachable block (ram,0x0334efe0) */
/* WARNING: Removing unreachable block (ram,0x0334efe4) */
/* WARNING: Removing unreachable block (ram,0x0334eff4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$Initialize
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o*
   __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card,
   System_Action_string__o* onClick, System_String_o* selectedCardId, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__Initialize_2b76cb8
          (long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  
                    /* try { // try from 02c76cb8 to 02d76cbb has its CatchHandler @ 02c76ce4 */
  puVar1 = PTR_DAT_060800a0;
                    /* catch() { ... } // from try @ 02c76c84 with catch @ 02c76cbc
                       try { // try from 02c76cbc to 02d76d0f has its CatchHandler @ 02c76884 */
                    /* catch() { ... } // from try @ 02c76c6c with catch @ 02c76cc0 */
                    /* catch() { ... } // from try @ 02c76a04 with catch @ 02c76cc4 */
                    /* catch() { ... } // from try @ 02c76a0c with catch @ 02c76cc8 */
                    /* catch() { ... } // from try @ 02c769d0 with catch @ 02c76ccc */
                    /* catch() { ... } // from try @ 02c769b8 with catch @ 02c76cd0 */
                    /* catch() { ... } // from try @ 02c76960 with catch @ 02c76cd4 */
                    /* catch() { ... } // from try @ 02c76cac with catch @ 02c76cd8 */
                    /* catch() { ... } // from try @ 02c76a38 with catch @ 02c76cdc */
                    /* catch() { ... } // from try @ 02c76984 with catch @ 02c76ce0 */
                    /* catch() { ... } // from try @ 02c76968 with catch @ 02c76ce4
                       catch() { ... } // from try @ 02c76cb8 with catch @ 02c76ce4 */
                    /* catch() { ... } // from try @ 02c76954 with catch @ 02c76ce8
                       catch() { ... } // from try @ 02c76cb4 with catch @ 02c76ce8 */
  if ((bRam000000000646ed52 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c76910 with catch @ 02c76cec
                       catch() { ... } // from try @ 02c76cb0 with catch @ 02c76cec */
                    /* catch() { ... } // from try @ 02c76a6c with catch @ 02c76cf0 */
                    /* catch() { ... } // from try @ 02c76b4c with catch @ 02c76cf4 */
    FUN_028c25b8(PTR_DAT_060800a8);
                    /* catch() { ... } // from try @ 02c7692c with catch @ 02c76cf8
                       catch() { ... } // from try @ 02c76ca8 with catch @ 02c76cf8 */
    FUN_028c25b8(PTR_DAT_060800a0);
    FUN_028c25b8(PTR_DAT_060713b0);
                    /* try { // try from 02c76d10 to 02d76d27 has its CatchHandler @ 02c76e04 */
    bRam000000000646ed52 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02c76d28 to 02d76df3 has its CatchHandler @ 02c76884 */
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_3);
    *(long *)(lVar4 + 0x18) = param_1;
    thunk_FUN_028d9024((long *)(lVar4 + 0x18),param_1);
    plVar7 = (long *)(param_1 + 0x60);
    *plVar7 = param_2;
    thunk_FUN_028d9024(plVar7,param_2);
    if ((*plVar7 != 0) && (*(long *)(param_1 + 0x28) != 0)) {
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__Initialize_2b43fc8
                (*(long *)(param_1 + 0x28),*(undefined8 *)(*plVar7 + 0x10),1,1,1,0);
      if ((*(long *)(param_1 + 0x30) != 0) &&
         (lVar5 = *(long *)(*(long *)(param_1 + 0x30) + 0x100), lVar5 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar5,0);
        puVar1 = PTR_DAT_060800a8;
        if (*(long *)(param_1 + 0x30) != 0) {
          lVar5 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,lVar4,*(undefined8 *)puVar1,0);
          if (lVar5 != 0) {
            UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar5,uVar6,0);
                    /* try { // try from 02c76df4 to 02d76e03 has its CatchHandler @ 02c76e04 */
                    /* catch() { ... } // from try @ 02c76d10 with catch @ 02c76e04
                       catch() { ... } // from try @ 02c76df4 with catch @ 02c76e04 */
                    /* try { // try from 02c76e08 to 02d76e0b has its CatchHandler @ 02c76e14 */
                    /* try { // try from 02c76e0c to 02d76e17 has its CatchHandler @ 02c76884 */
            if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar2 = System_String__op_Equality_4d37bc0
                              (param_4,*(undefined8 *)(*(long *)(param_1 + 0x60) + 0x10),0);
            uVar3 = System_String__IsNullOrEmpty_4d38190(param_4,0);
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetMask_2b76e98
                      (param_1,~(uVar2 | uVar3) & 1,0);
            if ((bRam000000000646ed53 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060770f8);
              bRam000000000646ed53 = 1;
            }
            if ((*(long *)(param_1 + 0x38) != 0) &&
               (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0),
               lVar4 != 0)) {
              UnityEngine_GameObject__get_activeSelf_5868bbc(lVar4,0);
              DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x38),0,0);
              lVar4 = *(long *)(param_1 + 0x38);
              if (cRam000000000646d551 == '\0') {
                FUN_028c25b8(PTR_DAT_0606f198);
                cRam000000000646d551 = '\x01';
              }
              if (lVar4 != 0) {
                lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
                UnityEngine_Transform__set_localScale_5874388
                          (*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),
                           *(undefined4 *)(lVar5 + 0x14),lVar4,0);
                if ((*(long *)(param_1 + 0x38) != 0) &&
                   (lVar4 = UnityEngine_Component__get_gameObject_58657f8
                                      (*(long *)(param_1 + 0x38),0), lVar4 != 0)) {
                  uVar6 = UnityEngine_GameObject__SetActive_5868b78(lVar4,uVar2 & 1,0);
                  return uVar6;
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

