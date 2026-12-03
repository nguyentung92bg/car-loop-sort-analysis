/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$CheckButtons
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__CheckButtons (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$CheckButtons
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__CheckButtons
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__CheckButtons_2b9ed30(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined4 uStack_34;
  
  puVar3 = PTR_DAT_06073c78;
  if ((bRam000000000646eeca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02c9ed64 to 02d9ed73 has its CatchHandler @ 02c9eee0 */
    FUN_028c25b8(PTR_DAT_06078700);
                    /* try { // try from 02c9ed74 to 02d9ee1f has its CatchHandler @ 02c9e868 */
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646eeca = 1;
  }
  puVar2 = PTR_DAT_06072490;
  if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
    bVar5 = _GameCore_Scripts_Ads_Managers_AdManager__IsRewardedAdReadyToDisplay_29915ac
                      (**(long **)(*(long *)puVar3 + 0xb8),0,0,0);
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c(lVar11);
    }
    lVar11 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
    if (lVar11 != 0) {
      uVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeIncreased_2b9ef24
                        ();
      if ((uVar8 & 1) == 0) {
        bVar6 = 0;
      }
      else {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar11 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                           ();
        if (lVar11 == 0) goto LAB_02c9ef20;
        bVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                          ();
        bVar6 = ~bVar6 & 1;
      }
      puVar3 = PTR_DAT_060727c8;
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
                    /* try { // try from 02c9ee20 to 02d9ee27 has its CatchHandler @ 02c9eeb8 */
        FUN_028c272c();
      }
      if (cRam000000000646e0a3 == '\0') {
                    /* try { // try from 02c9ee38 to 02d9ee43 has its CatchHandler @ 02c9eeb4 */
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar11 = *(long *)puVar3;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar3;
      }
      puVar2 = PTR_DAT_06078700;
                    /* try { // try from 02c9ee58 to 02d9ee5f has its CatchHandler @ 02c9eeac */
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
                    /* try { // try from 02c9ee70 to 02d9ee7b has its CatchHandler @ 02c9eea8 */
      if ((lVar11 != 0) &&
         (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)PTR_DAT_06078700),
         lVar11 != 0)) {
        uVar8 = _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable_2cc2d60
                          (lVar11,0);
        if ((uVar8 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c9ecd4 with catch @ 02c9eef0
                       catch() { ... } // from try @ 02c9ee94 with catch @ 02c9eef0 */
          bVar4 = false;
        }
        else {
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
                    /* try { // try from 02c9ee94 to 02d9ee97 has its CatchHandler @ 02c9eef0 */
                    /* try { // try from 02c9ee98 to 02d9ee9b has its CatchHandler @ 02c9eee4 */
          if (cRam000000000646e0a3 == '\0') {
                    /* try { // try from 02c9ee9c to 02d9ee9f has its CatchHandler @ 02c9eed4 */
                    /* try { // try from 02c9eea0 to 02d9eea3 has its CatchHandler @ 02c9eed8 */
                    /* try { // try from 02c9eea4 to 02d9eea7 has its CatchHandler @ 02c9eec8 */
            FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02c9ee70 with catch @ 02c9eea8
                       try { // try from 02c9eea8 to 02d9ef0f has its CatchHandler @ 02c9e868 */
                    /* catch() { ... } // from try @ 02c9ee58 with catch @ 02c9eeac */
            cRam000000000646e0a3 = '\x01';
          }
                    /* catch() { ... } // from try @ 02c9e9a0 with catch @ 02c9eeb0 */
          lVar11 = *(long *)puVar3;
                    /* catch() { ... } // from try @ 02c9ee38 with catch @ 02c9eeb4 */
                    /* catch() { ... } // from try @ 02c9ee20 with catch @ 02c9eeb8 */
          if (*(int *)(lVar11 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02c9eb38 with catch @ 02c9eebc */
            FUN_028c272c();
                    /* catch() { ... } // from try @ 02c9e9a8 with catch @ 02c9eec0 */
            lVar11 = *(long *)puVar3;
          }
                    /* catch() { ... } // from try @ 02c9e984 with catch @ 02c9eec4 */
                    /* catch() { ... } // from try @ 02c9eea4 with catch @ 02c9eec8 */
          lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
                    /* catch() { ... } // from try @ 02c9eb40 with catch @ 02c9eecc */
                    /* catch() { ... } // from try @ 02c9eb1c with catch @ 02c9eed0 */
                    /* catch() { ... } // from try @ 02c9ee9c with catch @ 02c9eed4 */
                    /* catch() { ... } // from try @ 02c9e970 with catch @ 02c9eed8
                       catch() { ... } // from try @ 02c9eea0 with catch @ 02c9eed8 */
          if ((lVar11 == 0) ||
             (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)puVar2),
             lVar11 == 0)) goto LAB_02c9ef20;
                    /* catch() { ... } // from try @ 02c9e9c8 with catch @ 02c9eedc */
                    /* catch() { ... } // from try @ 02c9ed64 with catch @ 02c9eee0 */
          iVar7 = _Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(lVar11,0);
                    /* catch() { ... } // from try @ 02c9ee98 with catch @ 02c9eee4 */
          bVar4 = iVar7 != 0;
                    /* catch() { ... } // from try @ 02c9eb60 with catch @ 02c9eee8 */
                    /* catch() { ... } // from try @ 02c9ece8 with catch @ 02c9eeec */
        }
                    /* catch() { ... } // from try @ 02c9e950 with catch @ 02c9eef4
                       catch() { ... } // from try @ 02c9ea88 with catch @ 02c9eef4
                       catch() { ... } // from try @ 02c9ec20 with catch @ 02c9eef4 */
                    /* catch() { ... } // from try @ 02c9ed14 with catch @ 02c9eef8 */
        _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__SetUserLifeConsumeButtonState_2b9ef64
                  (param_1,bVar4 & bVar6);
        puVar3 = PTR_DAT_06080ec8;
                    /* try { // try from 02c9ef10 to 02d9ef27 has its CatchHandler @ 02c9f004 */
        if ((bRam000000000646eecc & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06080ed0);
          FUN_028c25b8(PTR_DAT_060711c8);
          FUN_028c25b8(PTR_DAT_060723e0);
          FUN_028c25b8(PTR_DAT_06073c78);
          FUN_028c25b8(PTR_DAT_06080ed8);
          FUN_028c25b8(PTR_DAT_06080ec8);
          FUN_028c25b8(PTR_DAT_060713b0);
          bRam000000000646eecc = 1;
        }
        lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        System_Object___ctor_4ef61b4(lVar11,0);
        if (lVar11 != 0) {
          *(long *)(lVar11 + 0x10) = param_1;
          thunk_FUN_028d9024((long *)(lVar11 + 0x10),param_1);
          if ((bVar5 & bVar6) == 0) {
            if ((((*(long *)(param_1 + 0xd8) != 0) &&
                 (lVar11 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0xd8),0)
                 , lVar11 != 0)) &&
                (lVar11 = UnityEngine_Transform__get_parent_5873b00(lVar11,0), lVar11 != 0)) &&
               (lVar11 = UnityEngine_Component__get_gameObject_58657f8(lVar11,0), lVar11 != 0)) {
              UnityEngine_GameObject__SetActive_5868b78(lVar11,0,0);
              if ((*(long *)(param_1 + 0xd8) != 0) &&
                 (lVar11 = *(long *)(*(long *)(param_1 + 0xd8) + 0x100), lVar11 != 0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar11,0);
                return;
              }
            }
          }
          else {
            *(undefined4 *)(lVar11 + 0x18) = 1;
            if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
               (lVar9 = _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_object__2f3397c
                                  (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0,
                                   *(undefined8 *)PTR_DAT_06080ed0), lVar9 != 0)) {
              uVar1 = *(undefined4 *)(lVar9 + 0x2c);
              lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
              System_Object___ctor_4ef61b4(lVar9,0);
              uVar10 = _UNK_0127e920;
              *(undefined4 *)(lVar9 + 0x18) = uVar1;
              *(undefined8 *)(lVar9 + 0x10) = uVar10;
              plVar13 = (long *)(lVar11 + 0x20);
              *plVar13 = lVar9;
              thunk_FUN_028d9024(plVar13,lVar9);
              if ((*(long *)(param_1 + 0xd8) != 0) &&
                 (lVar9 = *(long *)(*(long *)(param_1 + 0xd8) + 0x100), lVar9 != 0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar9,0);
                if (*(long *)(param_1 + 0xd8) != 0) {
                  lVar9 = *(long *)(*(long *)(param_1 + 0xd8) + 0x100);
                  uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                  UnityEngine_Events_UnityAction___ctor_587b6fc
                            (uVar10,lVar11,*(undefined8 *)PTR_DAT_06080ed8,0);
                  if (lVar9 != 0) {
                    UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar10,0);
                    if (*plVar13 != 0) {
                      uStack_34 = *(undefined4 *)(*plVar13 + 0x18);
                      uVar12 = *(undefined8 *)(param_1 + 0xe0);
                      uVar10 = System_Int32__ToString_4eb01e8(&uStack_34,0);
                      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                        FUN_028c272c(*(long *)PTR_DAT_060711c8);
                      }
                      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                                (uVar12,uVar10,0,0);
                      if ((((*(long *)(param_1 + 0xd8) != 0) &&
                           (lVar11 = UnityEngine_Component__get_transform_58657bc
                                               (*(long *)(param_1 + 0xd8),0), lVar11 != 0)) &&
                          (lVar11 = UnityEngine_Transform__get_parent_5873b00(lVar11,0), lVar11 != 0
                          )) && (lVar11 = UnityEngine_Component__get_gameObject_58657f8(lVar11,0),
                                lVar11 != 0)) {
                        UnityEngine_GameObject__SetActive_5868b78(lVar11,1,0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
LAB_02c9ef20:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

