/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Interfaces.ISectionHolderPanel$$InitializeActionButtonAsRetryButton
void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__InitializeActionButtonAsRetryButton (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Interfaces.ISectionHolderPanel$$InitializeActionButtonAsRetryButton
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__InitializeActionButtonAsRetryButton
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel_o* __this,
   const MethodInfo* method); */

ulong _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__InitializeActionButtonAsRetryButton_29aa6b8
                (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar2 = PTR_DAT_06076dc8;
  if ((bRam000000000646de1d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06077290);
    FUN_028c25b8(PTR_DAT_06076dc8);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06077298);
    bRam000000000646de1d = 1;
  }
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
        goto LAB_02aaa770;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02aaa770:
  lVar7 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if ((lVar7 != 0) && (*(long *)(lVar7 + 0x100) != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(*(long *)(lVar7 + 0x100),0);
    lVar7 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
          goto LAB_02aaa7e0;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02aaa7e0:
    lVar7 = (*(code *)*puVar3)(param_1,puVar3[1]);
    puVar1 = PTR_DAT_06077290;
    if (lVar7 != 0) {
      lVar7 = *(long *)(lVar7 + 0x100);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar1,0);
      if (lVar7 != 0) {
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar4,0);
        lVar7 = *param_1;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
              goto LAB_02aaa884;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02aaa884:
        lVar7 = (*(code *)*puVar3)(param_1,puVar3[1]);
        puVar1 = PTR_DAT_060711c8;
        if (lVar7 != 0) {
          UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar7,1,0);
          lVar7 = *param_1;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
                goto LAB_02aaa8f8;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,3);
LAB_02aaa8f8:
          puVar2 = PTR_DAT_06077298;
          plVar5 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                            (*(undefined8 *)puVar2,0,0);
          if ((bRam000000000646fb4f & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060711c8,uVar4,0,0);
            bRam000000000646fb4f = 1;
          }
          if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar6 = (**(code **)(*plVar5 + 0x548))(plVar5,*(undefined8 *)(*plVar5 + 0x550));
          uVar8 = System_String__op_Inequality_4d37bc4(uVar6,uVar4,0);
          if ((uVar8 & 1) != 0) {
            uVar8 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar4,*(undefined8 *)(*plVar5 + 0x560));
          }
          return uVar8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

