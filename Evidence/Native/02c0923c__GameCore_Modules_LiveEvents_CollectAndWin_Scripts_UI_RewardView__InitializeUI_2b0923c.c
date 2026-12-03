/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.RewardView$$InitializeUI
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__InitializeUI (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.RewardView$$InitializeUI
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__InitializeUI
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__InitializeUI_2b0923c
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  
  if ((bRam000000000646e989 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607ddb0);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e989 = 1;
  }
  plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__get_TokenHolder_2b091ec
                             (param_1);
  puVar2 = PTR_DAT_06072988;
  if (plVar6 != (long *)0x0) {
    lVar8 = *plVar6;
    uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar11 != 0) {
      piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06072988) {
          puVar7 = (undefined8 *)(lVar8 + (long)(*piVar14 + 2) * 0x10 + 0x138);
          goto LAB_02c0931c;
        }
        uVar11 = uVar11 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06072988,2);
LAB_02c0931c:
    iVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__get_TokenHolder_2b091ec
                               (param_1);
    if (plVar6 != (long *)0x0) {
      lVar8 = *plVar6;
      uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar11 != 0) {
        piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
            puVar7 = (undefined8 *)(lVar8 + (long)(*piVar14 + 1) * 0x10 + 0x138);
            goto LAB_02c0938c;
          }
          uVar11 = uVar11 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,1);
LAB_02c0938c:
      puVar2 = PTR_DAT_06074470;
      iVar5 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      if (iVar4 == iVar5) {
        plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__get_StageData_2b0910c
                                   (param_1);
        if (plVar6 == (long *)0x0) goto LAB_02c09648;
        lVar9 = *plVar6;
        lVar8 = *(long *)puVar2;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == lVar8) {
              puVar7 = (undefined8 *)(lVar9 + (long)(*piVar14 + 2) * 0x10 + 0x138);
              goto LAB_02c09408;
            }
            uVar11 = uVar11 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar11 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar8,2);
LAB_02c09408:
        uVar11 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if ((uVar11 & 1) != 0) {
          return;
        }
      }
      plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__get_StageData_2b0910c
                                 (param_1);
      if (plVar6 != (long *)0x0) {
        lVar8 = *plVar6;
        uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar11 != 0) {
          piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar7 = (undefined8 *)(lVar8 + (long)(*piVar14 + 2) * 0x10 + 0x138);
              goto LAB_02c09480;
            }
            uVar11 = uVar11 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar11 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060743f8,2);
LAB_02c09480:
        uVar11 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__get_StageData_2b0910c
                                   (param_1);
        if (plVar6 != (long *)0x0) {
          lVar9 = *plVar6;
          lVar8 = *(long *)puVar2;
          uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar12 != 0) {
            piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar8) {
                puVar7 = (undefined8 *)(lVar9 + (long)(*piVar14 + 5) * 0x10 + 0x138);
                goto LAB_02c094f4;
              }
              uVar12 = uVar12 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar12 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar8,5);
LAB_02c094f4:
          lVar8 = (*(code *)*puVar7)(plVar6,uVar11 >> 0x20,puVar7[1]);
          puVar2 = PTR_DAT_0606d8f8;
          if (lVar8 != 0) {
            lVar8 = *(long *)(lVar8 + 0x18);
            (**(code **)(*param_1 + 0x1f8))
                      (_UNK_012b5f30,param_1,lVar8,0,0,0,0,0,*(undefined8 *)(*param_1 + 0x200));
            lVar9 = param_1[0x14];
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar11 = UnityEngine_Object__op_Implicit_586c418(lVar9,0);
            if ((uVar11 & 1) == 0) {
              return;
            }
            if (((param_1[0x14] != 0) && (lVar9 = *(long *)(param_1[0x14] + 0x100), lVar9 != 0)) &&
               (UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar9,0), lVar8 != 0))
            {
              uVar15 = *(undefined8 *)(lVar8 + 0x10);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar15,0,0);
              if ((uVar11 & 1) == 0) {
                if (*(long *)(lVar8 + 0x10) == 0) goto LAB_02c09648;
                bVar3 = *(int *)(*(long *)(lVar8 + 0x10) + 0x18) == 0;
              }
              else {
                bVar3 = true;
              }
              if (param_1[0x14] != 0) {
                UnityEngine_UI_Selectable__set_interactable_5acdf48(param_1[0x14],bVar3,0);
                if (bVar3 == false) {
                  return;
                }
                if (param_1[0x14] != 0) {
                  lVar8 = *(long *)(param_1[0x14] + 0x100);
                  uVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                  UnityEngine_Events_UnityAction___ctor_587b6fc
                            (uVar15,param_1,*(undefined8 *)PTR_DAT_0607ddb0,0);
                  if (lVar8 != 0) {
                    uVar15 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar15,uVar15,0);
                    lVar8 = *(long *)(lVar8 + 0x10);
                    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    if ((bRam000000000648113c & 1) == 0) {
                      FUN_028c25b8(PTR_DAT_060e05e0,uVar15,0);
                      bRam000000000648113c = 1;
                    }
                    lVar9 = *(long *)(lVar8 + 0x18);
                    if (lVar9 != 0) {
                      lVar10 = *(long *)(lVar9 + 0x10);
                      lVar13 = *(long *)PTR_DAT_060e05e0;
                      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                      if (lVar10 != 0) {
                        uVar1 = *(uint *)(lVar9 + 0x18);
                        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                          *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                          puVar7 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar7 = uVar15;
                          thunk_FUN_028d9024(puVar7,uVar15);
                        }
                        else {
                          System_Collections_Generic_List_object___AddWithResize_35b37f0
                                    (lVar9,uVar15,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                        }
                        *(undefined1 *)(lVar8 + 0x28) = 1;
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
LAB_02c09648:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

