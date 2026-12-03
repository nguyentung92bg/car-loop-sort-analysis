/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$OnAnyCommandStarted
void _GameCore_Scripts_SceneControllers_SceneUIController__OnAnyCommandStarted (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, _GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$OnAnyCommandStarted
   void _GameCore_Scripts_SceneControllers_SceneUIController__OnAnyCommandStarted
   (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this,
   _GameCore_Scripts_Commands_Commands_BaseCommand_o* command, const MethodInfo* method); */

void _GameCore_Scripts_SceneControllers_SceneUIController__OnAnyCommandStarted_29099d0
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  
  if ((bRam000000000646d844 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06072c68);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d844 = 1;
  }
  if (param_2 != (long *)0x0) {
    if ((char)param_2[6] != '\0') {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
      if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
         (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60)
         ) {
                    /* try { // try from 02a09a88 to 02b09a93 has its CatchHandler @ 02a09b88 */
        if ((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
           (lVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                              (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x3f3,0,0,0,0,0,
                               *(undefined8 *)PTR_DAT_06072c68), lVar8 != 0)) {
          lVar9 = param_2[7];
          if (lVar9 != 0) {
            *(long *)(lVar9 + 0x40) = lVar8;
            thunk_FUN_028d9024((long *)(lVar9 + 0x40),lVar8);
            lVar4 = UnityEngine_Component__get_transform_58657bc(lVar8,0);
            lVar5 = UnityEngine_Component__get_transform_58657bc(lVar9,0);
            if ((lVar5 != 0) &&
               (uVar6 = UnityEngine_Transform__get_parent_5873b00(lVar5,0), lVar4 != 0)) {
              UnityEngine_Transform__SetParent_58745ac(lVar4,uVar6,0);
              lVar4 = UnityEngine_Component__get_transform_58657bc(lVar8,0);
              lVar9 = UnityEngine_Component__get_transform_58657bc(lVar9,0);
              if ((lVar9 != 0) &&
                 (uVar3 = UnityEngine_Transform__GetSiblingIndex_587561c(lVar9,0), lVar4 != 0)) {
                UnityEngine_Transform__SetSiblingIndex_58755d8(lVar4,uVar3,0);
                lVar9 = UnityEngine_Component__get_transform_58657bc(lVar8,0);
                if (cRam000000000646d551 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f198);
                  cRam000000000646d551 = '\x01';
                }
                puVar2 = PTR_DAT_0606f198;
                if (lVar9 != 0) {
                  lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
                  UnityEngine_Transform__set_localScale_5874388
                            (*(undefined4 *)(lVar4 + 0xc),*(undefined4 *)(lVar4 + 0x10),
                             *(undefined4 *)(lVar4 + 0x14),lVar9,0);
                  lVar9 = UnityEngine_Component__get_transform_58657bc(lVar8,0);
                  if (cRam000000000646d326 == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f198);
                    cRam000000000646d326 = '\x01';
                  }
                  if (lVar9 != 0) {
                    puVar10 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
                    UnityEngine_Transform__set_localPosition_5873194
                              (*puVar10,puVar10[1],puVar10[2],lVar9,0);
                    lVar9 = *(long *)(lVar8 + 0x28);
                    if (cRam000000000646d32b == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f2f8);
                      cRam000000000646d32b = '\x01';
                    }
                    puVar2 = PTR_DAT_0606f2f8;
                    if (lVar9 != 0) {
                      UnityEngine_RectTransform__set_anchorMin_5872bd8
                                (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
                                 (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],lVar9,0);
                      lVar9 = *(long *)(lVar8 + 0x28);
                      if (cRam000000000646d45d == '\0') {
                        FUN_028c25b8(PTR_DAT_0606f2f8);
                        cRam000000000646d45d = '\x01';
                      }
                      if (lVar9 != 0) {
                        UnityEngine_RectTransform__set_anchorMax_5872cf4
                                  (*(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8),
                                   *(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xc),lVar9,0)
                        ;
                        lVar9 = *(long *)(lVar8 + 0x28);
                        if (cRam000000000646d32b == '\0') {
                          FUN_028c25b8(PTR_DAT_0606f2f8);
                          cRam000000000646d32b = '\x01';
                        }
                        if (lVar9 != 0) {
                          UnityEngine_RectTransform__set_offsetMin_587323c
                                    (**(undefined4 **)(*(long *)puVar2 + 0xb8),
                                     (*(undefined4 **)(*(long *)puVar2 + 0xb8))[1],lVar9,0);
                          lVar9 = *(long *)(lVar8 + 0x28);
                          if (cRam000000000646d32b == '\0') {
                            FUN_028c25b8(PTR_DAT_0606f2f8);
                            cRam000000000646d32b = '\x01';
                          }
                          if (lVar9 != 0) {
                            UnityEngine_RectTransform__set_offsetMax_58733d0
                                      (**(undefined4 **)(*(long *)puVar2 + 0xb8),
                                       (*(undefined4 **)(*(long *)puVar2 + 0xb8))[1],lVar9,0);
                            lVar9 = UnityEngine_Component__get_gameObject_58657f8(lVar8,0);
                            if (lVar9 != 0) {
                              UnityEngine_GameObject__SetActive_5868b78(lVar9,1,0);
                              plVar7 = *(long **)(lVar8 + 0x30);
                              if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a0013c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (**(code **)(*plVar7 + 0x2c8))
                                          (plVar7,1,*(undefined8 *)(*plVar7 + 0x2d0));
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
        goto LAB_02a09ab4;
      }
    }
                    /* try { // try from 02a09a54 to 02b09a5f has its CatchHandler @ 02a09b8c */
    return;
  }
LAB_02a09ab4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

