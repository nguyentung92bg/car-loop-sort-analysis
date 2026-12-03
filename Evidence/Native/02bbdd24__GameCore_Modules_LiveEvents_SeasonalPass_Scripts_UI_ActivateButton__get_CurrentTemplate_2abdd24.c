/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ActivateButton$$get_CurrentTemplate
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton_Template_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_CurrentTemplate (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ActivateButton$$get_CurrentTemplate
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton_Template_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_CurrentTemplate
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_CurrentTemplate_2abdd24
          (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0607ca90;
  if ((bRam000000000646e739 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ca98);
    FUN_028c25b8(PTR_DAT_0607caa0);
    FUN_028c25b8(PTR_DAT_0607caa8);
    FUN_028c25b8(PTR_DAT_0607cab0);
    FUN_028c25b8(PTR_DAT_0607ca90);
    bRam000000000646e739 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(long *)(lVar4 + 0x10) = param_1;
    thunk_FUN_028d9024((long *)(lVar4 + 0x10),param_1);
    lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_SeasonalPass_2abdca4
                      (param_1);
    puVar1 = PTR_DAT_0607caa0;
    if (lVar5 != 0) {
      iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
                        ();
      *(int *)(lVar4 + 0x18) = iVar3;
      puVar2 = PTR_DAT_0607cab0;
      if (iVar3 == 0) {
        lVar8 = *(long *)(param_1 + 0x50);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        uVar7 = *(undefined8 *)PTR_DAT_0607caa8;
      }
      else {
        lVar8 = *(long *)(param_1 + 0x48);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        uVar7 = *(undefined8 *)puVar2;
      }
      System_Predicate_object____ctor_3873ed0(lVar5,lVar4,uVar7,0);
      if (lVar8 != 0) {
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentNullException_4ec48fc
                    (8,0,*(undefined8 *)PTR_DAT_0607ca98);
        }
        if (0 < *(int *)(lVar8 + 0x18)) {
          uVar9 = 0;
          do {
            lVar4 = *(long *)(lVar8 + 0x10);
            if (lVar4 == 0) goto LAB_036b3ef8;
            if (*(uint *)(lVar4 + 0x18) <= uVar9) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (lVar5 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar6 = (**(code **)(lVar5 + 0x18))
                              (*(undefined8 *)(lVar5 + 0x40),
                               *(undefined8 *)(lVar4 + uVar9 * 8 + 0x20),
                               *(undefined8 *)(lVar5 + 0x28));
            if ((uVar6 & 1) != 0) {
              lVar4 = *(long *)(lVar8 + 0x10);
              if (lVar4 != 0) {
                if ((uint)uVar9 < *(uint *)(lVar4 + 0x18)) {
                  return *(undefined8 *)(lVar4 + uVar9 * 8 + 0x20);
                }
                goto LAB_036b3efc;
              }
              goto LAB_036b3ef8;
            }
            uVar9 = uVar9 + 1;
          } while ((long)uVar9 < (long)*(int *)(lVar8 + 0x18));
        }
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

