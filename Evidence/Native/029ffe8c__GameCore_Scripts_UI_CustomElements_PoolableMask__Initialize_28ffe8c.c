/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PoolableMask$$Initialize
void _GameCore_Scripts_UI_CustomElements_PoolableMask__Initialize (_GameCore_Scripts_UI_CustomElements_PoolableMask_o* __this, _GameCore_Scripts_UI_Panel_Panel_o* panel, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PoolableMask$$Initialize
   void _GameCore_Scripts_UI_CustomElements_PoolableMask__Initialize
   (_GameCore_Scripts_UI_CustomElements_PoolableMask_o* __this, _GameCore_Scripts_UI_Panel_Panel_o*
   panel, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_PoolableMask__Initialize_28ffe8c(long param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 *puVar7;
  
  if (param_2 != 0) {
    *(long *)(param_2 + 0x40) = param_1;
    thunk_FUN_028d9024((long *)(param_2 + 0x40),param_1);
    lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    lVar4 = UnityEngine_Component__get_transform_58657bc(param_2,0);
    if ((lVar4 != 0) && (uVar5 = UnityEngine_Transform__get_parent_5873b00(lVar4,0), lVar3 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar3,uVar5,0);
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      lVar4 = UnityEngine_Component__get_transform_58657bc(param_2,0);
                    /* try { // try from 029fff18 to 02afff1f has its CatchHandler @ 02a00030 */
      if ((lVar4 != 0) &&
         (uVar2 = UnityEngine_Transform__GetSiblingIndex_587561c(lVar4,0), lVar3 != 0)) {
        UnityEngine_Transform__SetSiblingIndex_58755d8(lVar3,uVar2,0);
        lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 029fff54 to 02afff67 has its CatchHandler @ 02a00024 */
          cRam000000000646d551 = '\x01';
        }
        puVar1 = PTR_DAT_0606f198;
        if (lVar3 != 0) {
                    /* try { // try from 029fff68 to 02b0004b has its CatchHandler @ 029ffc48 */
          lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388
                    (*(undefined4 *)(lVar4 + 0xc),*(undefined4 *)(lVar4 + 0x10),
                     *(undefined4 *)(lVar4 + 0x14),lVar3,0);
          lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          if (lVar3 != 0) {
            puVar7 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
            UnityEngine_Transform__set_localPosition_5873194(*puVar7,puVar7[1],puVar7[2],lVar3,0);
            lVar3 = *(long *)(param_1 + 0x28);
            if (cRam000000000646d32b == '\0') {
              FUN_028c25b8(PTR_DAT_0606f2f8);
              cRam000000000646d32b = '\x01';
            }
            puVar1 = PTR_DAT_0606f2f8;
            if (lVar3 != 0) {
              UnityEngine_RectTransform__set_anchorMin_5872bd8
                        (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
                         (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],lVar3,0);
                    /* catch() { ... } // from try @ 029fff54 with catch @ 02a00024 */
              lVar3 = *(long *)(param_1 + 0x28);
                    /* catch() { ... } // from try @ 029ffe80 with catch @ 02a00028 */
              if (cRam000000000646d45d == '\0') {
                    /* catch() { ... } // from try @ 029ffdb4 with catch @ 02a0002c */
                    /* catch() { ... } // from try @ 029fff18 with catch @ 02a00030 */
                FUN_028c25b8(PTR_DAT_0606f2f8);
                cRam000000000646d45d = '\x01';
              }
              if (lVar3 != 0) {
                    /* try { // try from 02a0004c to 02b00123 has its CatchHandler @ 02a0004c
                       catch(type#1 @ 00000000) { ... } // from try @ 02a0004c with catch @ 02a0004c
                       catch(type#1 @ 00000000) { ... } // from try @ 02a00164 with catch @ 02a0004c
                        */
                UnityEngine_RectTransform__set_anchorMax_5872cf4
                          (*(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8),
                           *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc),lVar3,0);
                lVar3 = *(long *)(param_1 + 0x28);
                if (cRam000000000646d32b == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f2f8);
                  cRam000000000646d32b = '\x01';
                }
                if (lVar3 != 0) {
                  UnityEngine_RectTransform__set_offsetMin_587323c
                            (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                             (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],lVar3,0);
                  lVar3 = *(long *)(param_1 + 0x28);
                  if (cRam000000000646d32b == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f2f8);
                    cRam000000000646d32b = '\x01';
                  }
                  if (lVar3 != 0) {
                    UnityEngine_RectTransform__set_offsetMax_58733d0
                              (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                               (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],lVar3,0);
                    lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
                    if (lVar3 != 0) {
                      UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
                      plVar6 = *(long **)(param_1 + 0x30);
                      if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a0013c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (**(code **)(*plVar6 + 0x2c8))(plVar6,1,*(undefined8 *)(*plVar6 + 0x2d0));
                        return;
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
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

