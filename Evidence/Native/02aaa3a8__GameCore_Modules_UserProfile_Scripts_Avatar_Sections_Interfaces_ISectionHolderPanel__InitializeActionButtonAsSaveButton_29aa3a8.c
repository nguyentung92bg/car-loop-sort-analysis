/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Interfaces.ISectionHolderPanel$$InitializeActionButtonAsSaveButton
void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__InitializeActionButtonAsSaveButton (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Interfaces.ISectionHolderPanel$$InitializeActionButtonAsSaveButton
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__InitializeActionButtonAsSaveButton
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Interfaces_ISectionHolderPanel__InitializeActionButtonAsSaveButton_29aa3a8
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar2 = PTR_DAT_06076dc8;
  if ((bRam000000000646de1c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076dc8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646de1c = 1;
  }
  lVar6 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 2) * 0x10 + 0x138);
        goto LAB_02aaa448;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02aaa448:
  lVar6 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if ((lVar6 != 0) && (*(long *)(lVar6 + 0x100) != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(*(long *)(lVar6 + 0x100),0);
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 2) * 0x10 + 0x138);
          goto LAB_02aaa4b8;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02aaa4b8:
    lVar6 = (*(code *)*puVar3)(param_1,puVar3[1]);
    if (lVar6 != 0) {
      lVar6 = *(long *)(lVar6 + 0x100);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      if (param_1 != (long *)0x0) {
        lVar7 = *param_1;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              lVar7 = lVar7 + (long)(*piVar9 + 0xf) * 0x10 + 0x138;
              goto LAB_02aaa534;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        lVar7 = FUN_028afe54(param_1,*(long *)puVar2,0xf);
LAB_02aaa534:
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)(lVar7 + 8),0);
        if (lVar6 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar4,0);
          lVar6 = *param_1;
          uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 3) * 0x10 + 0x138);
                goto LAB_02aaa5ac;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,3);
LAB_02aaa5ac:
          puVar1 = PTR_DAT_060711c8;
          uVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
          lVar6 = *param_1;
          uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 9) * 0x10 + 0x138);
                goto LAB_02aaa614;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,9);
LAB_02aaa614:
          uVar5 = (*(code *)*puVar3)(param_1,puVar3[1]);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar4,uVar5,0,0);
          lVar6 = *param_1;
          uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
                goto LAB_02aaa69c;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02aaa69c:
                    /* WARNING: Could not recover jumptable at 0x02aaa6b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar3)(param_1,puVar3[1]);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

